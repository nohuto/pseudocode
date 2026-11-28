/*
 * XREFs of sub_18011AE9D @ 0x18011AE9D
 * Callers:
 *     sub_18011AE91 @ 0x18011AE91 (sub_18011AE91.c)
 *     sub_18011AF1C @ 0x18011AF1C (sub_18011AF1C.c)
 *     sub_18011AF2E @ 0x18011AF2E (sub_18011AF2E.c)
 * Callees:
 *     sub_18004A2E0 @ 0x18004A2E0 (sub_18004A2E0.c)
 */

__int64 __fastcall sub_18011AE9D(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_18004A2E0((__int64)&EFSADU_dll_import_table, v4);
  return v5(a1, a2, a3, a4);
}
