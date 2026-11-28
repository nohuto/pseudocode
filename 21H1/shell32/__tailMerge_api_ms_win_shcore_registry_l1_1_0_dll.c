/*
 * XREFs of __tailMerge_api_ms_win_shcore_registry_l1_1_0_dll @ 0x6997DB17
 * Callers:
 *     __imp_load__SHQueryValueExW@24 @ 0x6997DB0D (__imp_load__SHQueryValueExW@24.c)
 *     __imp_load__SHGetValueW@24 @ 0x6997DB68 (__imp_load__SHGetValueW@24.c)
 *     __imp_load__SHDeleteValueW@12 @ 0x6997DC1D (__imp_load__SHDeleteValueW@12.c)
 *     __imp_load__SHSetValueW@24 @ 0x6997DC27 (__imp_load__SHSetValueW@24.c)
 *     __imp_load__SHDeleteKeyW@8 @ 0x6997DC31 (__imp_load__SHDeleteKeyW@8.c)
 *     __imp_load__SHEnumValueW@28 @ 0x6997DC3B (__imp_load__SHEnumValueW@28.c)
 *     __imp_load__SHEnumKeyExW@16 @ 0x6997DC60 (__imp_load__SHEnumKeyExW@16.c)
 *     __imp_load__SHRegGetValueW@28 @ 0x6997DC92 (__imp_load__SHRegGetValueW@28.c)
 *     __imp_load__SHDeleteKeyA@8 @ 0x6997DCC1 (__imp_load__SHDeleteKeyA@8.c)
 *     __imp_load__SHRegSetPathW@20 @ 0x6997DD80 (__imp_load__SHRegSetPathW@20.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x6995CFBD (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_api_ms_win_shcore_registry_l1_1_0_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2(
                                            (int)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_shcore_registry_l1_1_0_dll,
                                            a1);
  return Helper2(a3, a2);
}
