/*
 * XREFs of sub_18011A45F @ 0x18011A45F
 * Callers:
 *     sub_18011A453 @ 0x18011A453 (sub_18011A453.c)
 *     sub_18011A4DE @ 0x18011A4DE (sub_18011A4DE.c)
 *     sub_18011A4F0 @ 0x18011A4F0 (sub_18011A4F0.c)
 *     sub_18011A502 @ 0x18011A502 (sub_18011A502.c)
 *     sub_18011D9AC @ 0x18011D9AC (sub_18011D9AC.c)
 *     sub_18011D9BE @ 0x18011D9BE (sub_18011D9BE.c)
 * Callees:
 *     sub_18004A2E0 @ 0x18004A2E0 (sub_18004A2E0.c)
 */

__int64 __fastcall sub_18011A45F(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_18004A2E0((__int64)&urlmon_dll_import_table, v4);
  return v5(a1, a2, a3, a4);
}
