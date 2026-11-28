/*
 * XREFs of sub_18011EC70 @ 0x18011EC70
 * Callers:
 *     sub_18011EC64 @ 0x18011EC64 (sub_18011EC64.c)
 *     sub_18011ECEF @ 0x18011ECEF (sub_18011ECEF.c)
 *     sub_18011ED01 @ 0x18011ED01 (sub_18011ED01.c)
 *     sub_18011ED13 @ 0x18011ED13 (sub_18011ED13.c)
 *     sub_18011ED25 @ 0x18011ED25 (sub_18011ED25.c)
 * Callees:
 *     sub_18004A2E0 @ 0x18004A2E0 (sub_18004A2E0.c)
 */

__int64 __fastcall sub_18011EC70(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_18004A2E0(
                                                                     (__int64)&WINTRUST_dll_import_table,
                                                                     v4);
  return v5(a1, a2, a3, a4);
}
