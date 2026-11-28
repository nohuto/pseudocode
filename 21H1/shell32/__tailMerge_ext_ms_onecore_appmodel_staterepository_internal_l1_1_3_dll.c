/*
 * XREFs of __tailMerge_ext_ms_onecore_appmodel_staterepository_internal_l1_1_3_dll @ 0x6997E82C
 * Callers:
 *     __imp_load__SRDictionaryToPropertySet@12 @ 0x6997E822 (__imp_load__SRDictionaryToPropertySet@12.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x6995CFBD (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_ext_ms_onecore_appmodel_staterepository_internal_l1_1_3_dll@<eax>(
        int a1@<eax>,
        int a2@<edx>,
        int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2(
                                            (int)&_DELAY_IMPORT_DESCRIPTOR_ext_ms_onecore_appmodel_staterepository_internal_l1_1_3_dll,
                                            a1);
  return Helper2(a3, a2);
}
