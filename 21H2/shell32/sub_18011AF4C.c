/*
 * XREFs of sub_18011AF4C @ 0x18011AF4C
 * Callers:
 *     sub_18011AF40 @ 0x18011AF40 (sub_18011AF40.c)
 *     sub_18011AFCB @ 0x18011AFCB (sub_18011AFCB.c)
 *     sub_18011AFDD @ 0x18011AFDD (sub_18011AFDD.c)
 *     sub_18011AFEF @ 0x18011AFEF (sub_18011AFEF.c)
 *     sub_18011B001 @ 0x18011B001 (sub_18011B001.c)
 *     sub_18011B013 @ 0x18011B013 (sub_18011B013.c)
 *     sub_18011B025 @ 0x18011B025 (sub_18011B025.c)
 *     sub_18011B037 @ 0x18011B037 (sub_18011B037.c)
 *     sub_18011B049 @ 0x18011B049 (sub_18011B049.c)
 *     sub_18011B05B @ 0x18011B05B (sub_18011B05B.c)
 * Callees:
 *     sub_18004A2E0 @ 0x18004A2E0 (sub_18004A2E0.c)
 */

__int64 __fastcall sub_18011AF4C(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_18004A2E0((__int64)&DUser_dll_import_table, v4);
  return v5(a1, a2, a3, a4);
}
