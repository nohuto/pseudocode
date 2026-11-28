/*
 * XREFs of __tailMerge_efsadu_dll @ 0x6997F01B
 * Callers:
 *     __imp_load__EfsDetail@8 @ 0x6997F011 (__imp_load__EfsDetail@8.c)
 *     __imp_load__EfsUIUtilSelectCard@4 @ 0x6997F02C (__imp_load__EfsUIUtilSelectCard@4.c)
 *     __imp_load__EfsUIUtilPromptForPinDialog@16 @ 0x6997F036 (__imp_load__EfsUIUtilPromptForPinDialog@16.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x6995CFBD (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_efsadu_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2((int)&_DELAY_IMPORT_DESCRIPTOR_EFSADU_dll, a1);
  return Helper2(a3, a2);
}
