/*
 * XREFs of __tailMerge_apphelp_dll @ 0x6998057A
 * Callers:
 *     __imp_load__ApphelpCheckShellObject@12 @ 0x69980570 (__imp_load__ApphelpCheckShellObject@12.c)
 *     __imp_load__ApphelpCheckExe@16 @ 0x6998058B (__imp_load__ApphelpCheckExe@16.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x6995CFBD (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_apphelp_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2((int)&_DELAY_IMPORT_DESCRIPTOR_apphelp_dll, a1);
  return Helper2(a3, a2);
}
