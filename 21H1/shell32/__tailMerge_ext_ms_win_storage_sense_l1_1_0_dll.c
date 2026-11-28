/*
 * XREFs of __tailMerge_ext_ms_win_storage_sense_l1_1_0_dll @ 0x699810FB
 * Callers:
 *     __imp_load__OpenStorageTypeSearch@4 @ 0x699810F1 (__imp_load__OpenStorageTypeSearch@4.c)
 *     __imp_load__SelectStorageVolumeEx@32 @ 0x6998110C (__imp_load__SelectStorageVolumeEx@32.c)
 *     __imp_load__FindNextStorageTypeEx@24 @ 0x69981116 (__imp_load__FindNextStorageTypeEx@24.c)
 *     __imp_load__CloseFindStorageSearch@4 @ 0x69981120 (__imp_load__CloseFindStorageSearch@4.c)
 *     __imp_load__TriggerStorageCleanup@4 @ 0x6998116F (__imp_load__TriggerStorageCleanup@4.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x6995CFBD (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_ext_ms_win_storage_sense_l1_1_0_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2(
                                            (int)&_DELAY_IMPORT_DESCRIPTOR_ext_ms_win_storage_sense_l1_1_0_dll,
                                            a1);
  return Helper2(a3, a2);
}
