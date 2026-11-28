/*
 * XREFs of ?ScaleRelativePixels@@YGHIM@Z @ 0x69BCBAA5
 * Callers:
 *     ?_GetImageForItemAsPropertyValue@CObservableItem@@AAEJW4IMAGE_STREAM_TYPE@@HW4WTS_FLAGS@@_NHPAPAUIInspectable@@@Z @ 0x69BCCCF9 (-_GetImageForItemAsPropertyValue@CObservableItem@@AAEJW4IMAGE_STREAM_TYPE@@HW4WTS_FLAGS@@_NHPAPA.c)
 *     ?_GetTooltipImageStreamForItemAsPropertyValue@CObservableItem@@AAEJHPAPAUIInspectable@@@Z @ 0x69BCD73B (-_GetTooltipImageStreamForItemAsPropertyValue@CObservableItem@@AAEJHPAPAUIInspectable@@@Z.c)
 * Callees:
 *     __ftol2_sse @ 0x699A83C0 (__ftol2_sse.c)
 */

int __userpurge ScaleRelativePixels@<eax>(unsigned int a1@<ecx>, float a2, float a3)
{
  float v4; // [esp+0h] [ebp-4h]

  v4 = (float)a1;
  return (int)(v4 * a2 / 100.0);
}
