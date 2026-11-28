/*
 * XREFs of __tailMerge_ext_ms_win_feclient_encryptedfile_l1_1_0_dll @ 0x69980F7F
 * Callers:
 *     __imp_load__EfsClientGetKeyInfo@12 @ 0x69980F75 (__imp_load__EfsClientGetKeyInfo@12.c)
 *     __imp_load__EfsClientFreeKeyInfo@4 @ 0x69980F90 (__imp_load__EfsClientFreeKeyInfo@4.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x6995CFBD (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_ext_ms_win_feclient_encryptedfile_l1_1_0_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2(
                                            (int)&_DELAY_IMPORT_DESCRIPTOR_ext_ms_win_feclient_encryptedfile_l1_1_0_dll,
                                            a1);
  return Helper2(a3, a2);
}
