/*
 * XREFs of __tailMerge_sspicli_dll @ 0x6997D2D5
 * Callers:
 *     __imp_load__GetUserNameExW@12 @ 0x6997D2CB (__imp_load__GetUserNameExW@12.c)
 *     __imp_load__LogonUserExExW@44 @ 0x6997D4CF (__imp_load__LogonUserExExW@44.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x6995CFBD (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_sspicli_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2((int)&_DELAY_IMPORT_DESCRIPTOR_SspiCli_dll, a1);
  return Helper2(a3, a2);
}
