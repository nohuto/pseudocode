/*
 * XREFs of __tailMerge_windowscodecs_dll @ 0x69980A8C
 * Callers:
 *     __imp_load__WICConvertBitmapSource@12 @ 0x69980A82 (__imp_load__WICConvertBitmapSource@12.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x6995CFBD (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_windowscodecs_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2((int)&_DELAY_IMPORT_DESCRIPTOR_WindowsCodecs_dll, a1);
  return Helper2(a3, a2);
}
