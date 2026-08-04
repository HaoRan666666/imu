# DAMIAO IMU ROS2 驱动 — 启动指南

## 1. 硬件连接

USB 线连接 DAMIAO IMU → 确认设备：

```bash
ls /dev/ttyACM*
```

## 2. 串口权限（一次性）

```bash
sudo usermod -a -G dialout $USER   # 然后重新登录
```

## 3. 构建

```bash
source /opt/ros/jazzy/setup.bash
cd /home/rp/imu
PATH=/usr/bin:$PATH colcon build --packages-select damiao_imu --symlink-install
```

## 4. 运行

```bash
source /opt/ros/jazzy/setup.bash
source /home/rp/imu/install/setup.bash

# 方式一：直接运行
ros2 run damiao_imu damiao_imu_node /dev/ttyACM0

# 方式二：launch 文件
ros2 launch damiao_imu damiao_imu.launch.py device:=/dev/ttyACM0
```

## 5. 查看数据

```bash
ros2 topic echo /imu/data_raw     # 自定义 DamiaoImuData（完整原始数据）
ros2 topic echo /imu/data         # 标准 sensor_msgs/Imu（ROS2 兼容格式）
ros2 topic hz /imu/data_raw       # 查看发布频率
```

## 6. 话题说明

| 话题 | 类型 | 用途 |
|------|------|------|
| `/imu/data_raw` | `damiao_imu/msg/DamiaoImuData` | 加速度、角速度、欧拉角、四元数、温度、设备ID，调试用 |
| `/imu/data` | `sensor_msgs/msg/Imu` | 标准 IMU 消息，兼容 `imu_filter`、`robot_localization`、rviz2 等 |
