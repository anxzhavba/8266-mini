// 主程序 
// 执行主要逻辑
// main
// -获取设备状态
// -发送数据
// -接受数据，做出响应
#include <Arduino.h>
#include "1.h"

// 初始化函数
void setup() {
  // 初始化串口
  Serial.begin(115200);
  Serial.println("串口初始化完成");
  // 初始化WiFi
}

// 主循环
void loop() {
  // 获取设备状态
  Serial.println("正在获取设备状态");
  // 发送数据
  Serial.println("正在发送数据");
  // 接受数据，做出响应
  Serial.println("正在接受数据，做出响应");
  int result = test();
  Serial.print("测试函数返回值: ");
  Serial.println(result);
}