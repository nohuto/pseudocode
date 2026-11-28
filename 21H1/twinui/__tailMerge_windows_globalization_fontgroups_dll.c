/*
 * XREFs of __tailMerge_windows_globalization_fontgroups_dll @ 0x10129BF3
 * Callers:
 *     __imp_load__GetPreferredFont@12 @ 0x10129BE9 (__imp_load__GetPreferredFont@12.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x100ABAD0 (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_windows_globalization_fontgroups_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2(
                                            (int)&_DELAY_IMPORT_DESCRIPTOR_windows_globalization_fontgroups_dll,
                                            a1);
  return Helper2(a3, a2);
}
