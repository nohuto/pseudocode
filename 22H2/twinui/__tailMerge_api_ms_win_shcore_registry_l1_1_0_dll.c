/*
 * XREFs of __tailMerge_api_ms_win_shcore_registry_l1_1_0_dll @ 0x1800BFDAD
 * Callers:
 *     __imp_load_SHDeleteValueW @ 0x1800BFDA1 (__imp_load_SHDeleteValueW.c)
 *     __imp_load_SHEnumValueW @ 0x1800C01DA (__imp_load_SHEnumValueW.c)
 *     __imp_load_SHDeleteKeyW @ 0x1800C0234 (__imp_load_SHDeleteKeyW.c)
 *     __imp_load_SHQueryValueExW @ 0x1800C033D (__imp_load_SHQueryValueExW.c)
 *     __imp_load_SHSetValueW @ 0x1800C060B (__imp_load_SHSetValueW.c)
 *     __imp_load_SHEnumKeyExW @ 0x1800C076E (__imp_load_SHEnumKeyExW.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800888B0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_api_ms_win_shcore_registry_l1_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_shcore_registry_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
