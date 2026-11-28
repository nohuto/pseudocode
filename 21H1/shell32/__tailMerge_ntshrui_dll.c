/*
 * XREFs of __tailMerge_ntshrui_dll @ 0x6997EF7D
 * Callers:
 *     __imp_load__IsPathSharedW@8 @ 0x6997EF73 (__imp_load__IsPathSharedW@8.c)
 *     __imp_load__GetLocalPathFromNetResourceW@20 @ 0x6997EF8E (__imp_load__GetLocalPathFromNetResourceW@20.c)
 *     __imp_load__GetNetResourceFromLocalPathW@16 @ 0x6997EF98 (__imp_load__GetNetResourceFromLocalPathW@16.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x6995CFBD (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_ntshrui_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2((int)&_DELAY_IMPORT_DESCRIPTOR_ntshrui_dll, a1);
  return Helper2(a3, a2);
}
