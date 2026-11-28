/*
 * XREFs of __tailMerge_dwmapi_dll @ 0x6997EC54
 * Callers:
 *     __imp_load__DwmpIsCompositionCapable@8 @ 0x6997EC65 (__imp_load__DwmpIsCompositionCapable@8.c)
 *     __imp_load__DwmpGetColorizationParameters@4 @ 0x6997EC6F (__imp_load__DwmpGetColorizationParameters@4.c)
 *     __imp_load__DwmpSetColorizationParameters@8 @ 0x6997EC79 (__imp_load__DwmpSetColorizationParameters@8.c)
 *     __imp_load__DwmEnableBlurBehindWindow@8 @ 0x6997EC83 (__imp_load__DwmEnableBlurBehindWindow@8.c)
 *     __imp_load__DwmFlush@0 @ 0x6997EC8D (__imp_load__DwmFlush@0.c)
 *     __imp_load__DwmIsCompositionEnabled@4 @ 0x6997EC97 (__imp_load__DwmIsCompositionEnabled@4.c)
 *     __imp_load__DwmSetWindowAttribute@16 @ 0x6997ECA1 (__imp_load__DwmSetWindowAttribute@16.c)
 *     __imp_load__DwmpTransitionWindow@8 @ 0x6997ECAB (__imp_load__DwmpTransitionWindow@8.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x6995CFBD (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_dwmapi_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2((int)&_DELAY_IMPORT_DESCRIPTOR_dwmapi_dll, a1);
  return Helper2(a3, a2);
}
