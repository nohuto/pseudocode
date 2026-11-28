/*
 * XREFs of __tailMerge_ext_ms_win_ntuser_private_l1_2_0_dll @ 0x10128004
 * Callers:
 *     __imp_load__GetModernAppWindow@4 @ 0x10127FFA (__imp_load__GetModernAppWindow@4.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x100ABAD0 (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_ext_ms_win_ntuser_private_l1_2_0_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2(
                                            (int)&_DELAY_IMPORT_DESCRIPTOR_ext_ms_win_ntuser_private_l1_2_0_dll,
                                            a1);
  return Helper2(a3, a2);
}
