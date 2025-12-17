#include "Self_bsp.h"

void All_Init(void)
{
    clock_init(SYSTEM_CLOCK_96M); 				// 时钟配置及系统初始化<务必保留>
    debug_init();                       		// 调试串口信息初始化
    mt9v03x_init();
    ips114_init();
}

void Test_code(void)
{
    ips114_show_gray_image(0, 0,(const uint8*)mt9v03x_image,MT9V03X_W, MT9V03X_H,MT9V03X_W, MT9V03X_H, 0);
}