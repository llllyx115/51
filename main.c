#include <STC15F2K60S2.H>
#include <ds1302.h>//时钟驱动专用头文件
#include <Seg.h>



unsigned char ucRtc[3] = {0x23,0x02,0x55};//时钟数据存放数组 默认时间 23：02：55





/* 信息显示函数 */
void Seg_Proc()
{
    
    
    /* 信息读取函数 */
    void Read_Rtc(ucRtc[3]);//读取实时时钟数据
    
    /* 信息显示函数 */
    Seg_Buf[0] = ucRtc[0]/16;
    Seg_Buf[1] = ucRtc[0]%16;
    Seg_Buf[2] = 17;
    Seg_Buf[0] = ucRtc[1]/16;
    Seg_Buf[1] = ucRtc[1]%16;
    Seg_Buf[2] = 17;
    Seg_Buf[0] = ucRtc[2]/16;
    Seg_Buf[1] = ucRtc[2]%16;
}


















void main()
{
    void Set_Rtc(ucRtc[3]);//上电时设置时间
}