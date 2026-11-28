/*
 * XREFs of sub_18011A16D @ 0x18011A16D
 * Callers:
 *     sub_18011A161 @ 0x18011A161 (sub_18011A161.c)
 *     sub_18011A1EC @ 0x18011A1EC (sub_18011A1EC.c)
 *     sub_18011A1FE @ 0x18011A1FE (sub_18011A1FE.c)
 *     sub_18011A210 @ 0x18011A210 (sub_18011A210.c)
 * Callees:
 *     sub_18004A2E0 @ 0x18004A2E0 (sub_18004A2E0.c)
 */

__int64 __fastcall sub_18011A16D(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_18004A2E0((__int64)&WINMM_dll_import_table, v4);
  return v5(a1, a2, a3, a4);
}
