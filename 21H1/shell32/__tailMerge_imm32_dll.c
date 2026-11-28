/*
 * XREFs of __tailMerge_imm32_dll @ 0x69980DA0
 * Callers:
 *     __imp_load__ImmGetDefaultIMEWnd@4 @ 0x69980D96 (__imp_load__ImmGetDefaultIMEWnd@4.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x6995CFBD (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_imm32_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2((int)&_DELAY_IMPORT_DESCRIPTOR_IMM32_dll, a1);
  return Helper2(a3, a2);
}
