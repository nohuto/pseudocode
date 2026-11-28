/*
 * XREFs of __tailMerge_api_ms_win_shcore_registry_l1_1_0_dll @ 0x1012A0FF
 * Callers:
 *     __imp_load__SHDeleteValueW@12 @ 0x1012A0F5 (__imp_load__SHDeleteValueW@12.c)
 *     __imp_load__SHEnumValueW@28 @ 0x1012A1EE (__imp_load__SHEnumValueW@28.c)
 *     __imp_load__SHDeleteKeyW@8 @ 0x1012A220 (__imp_load__SHDeleteKeyW@8.c)
 *     __imp_load__SHQueryValueExW@24 @ 0x1012A281 (__imp_load__SHQueryValueExW@24.c)
 *     __imp_load__SHSetValueW@24 @ 0x1012A347 (__imp_load__SHSetValueW@24.c)
 *     __imp_load__SHEnumKeyExW@16 @ 0x1012A3DA (__imp_load__SHEnumKeyExW@16.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x100ABAD0 (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_api_ms_win_shcore_registry_l1_1_0_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2(
                                            (int)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_shcore_registry_l1_1_0_dll,
                                            a1);
  return Helper2(a3, a2);
}
