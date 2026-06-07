#include "stm32f10x.h"                  // Device header
#include "Delay.h"
#include "OLED.h"
#include "data_frames.h"

int main(void)
{
	OLED_Init();
	uint8_t cur_frame = 0;

	while (1)
	{
		OLED_ShowPic(32, 0, 64, 64, anim[cur_frame]);
		cur_frame = (cur_frame + 1) % FRAME_NUM;
		Delay_ms(10);
	}
}
