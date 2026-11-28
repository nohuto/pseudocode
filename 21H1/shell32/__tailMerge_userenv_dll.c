/*
 * XREFs of __tailMerge_userenv_dll @ 0x6997D0DF
 * Callers:
 *     __imp_load__ExpandEnvironmentStringsForUserW@16 @ 0x6997D0D5 (__imp_load__ExpandEnvironmentStringsForUserW@16.c)
 *     __imp_load__CreateEnvironmentBlock@12 @ 0x6997D45E (__imp_load__CreateEnvironmentBlock@12.c)
 *     __imp_load__DestroyEnvironmentBlock@4 @ 0x6997D468 (__imp_load__DestroyEnvironmentBlock@4.c)
 *     __imp_load__GetProfileType@4 @ 0x6997D6B0 (__imp_load__GetProfileType@4.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x6995CFBD (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_userenv_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2((int)&_DELAY_IMPORT_DESCRIPTOR_USERENV_dll, a1);
  return Helper2(a3, a2);
}
