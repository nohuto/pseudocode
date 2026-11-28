/*
 * XREFs of sub_18011A344 @ 0x18011A344
 * Callers:
 *     sub_18011A3C3 @ 0x18011A3C3 (sub_18011A3C3.c)
 *     sub_18011A3D5 @ 0x18011A3D5 (sub_18011A3D5.c)
 *     sub_18011A3E7 @ 0x18011A3E7 (sub_18011A3E7.c)
 *     sub_18011A3F9 @ 0x18011A3F9 (sub_18011A3F9.c)
 *     sub_18011A40B @ 0x18011A40B (sub_18011A40B.c)
 *     sub_18011A41D @ 0x18011A41D (sub_18011A41D.c)
 *     sub_18011A42F @ 0x18011A42F (sub_18011A42F.c)
 *     sub_18011A441 @ 0x18011A441 (sub_18011A441.c)
 * Callees:
 *     sub_18004A2E0 @ 0x18004A2E0 (sub_18004A2E0.c)
 */

__int64 __fastcall sub_18011A344(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_18004A2E0((__int64)&dwmapi_dll_import_table, v4);
  return v5(a1, a2, a3, a4);
}
