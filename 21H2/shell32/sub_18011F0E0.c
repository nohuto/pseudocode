/*
 * XREFs of sub_18011F0E0 @ 0x18011F0E0
 * Callers:
 *     sub_18011F0D4 @ 0x18011F0D4 (sub_18011F0D4.c)
 *     sub_18011F15F @ 0x18011F15F (sub_18011F15F.c)
 *     sub_18011F171 @ 0x18011F171 (sub_18011F171.c)
 *     sub_18011F183 @ 0x18011F183 (sub_18011F183.c)
 *     sub_18011F195 @ 0x18011F195 (sub_18011F195.c)
 *     sub_18011F1A7 @ 0x18011F1A7 (sub_18011F1A7.c)
 *     sub_18011F1B9 @ 0x18011F1B9 (sub_18011F1B9.c)
 *     sub_18011F1CB @ 0x18011F1CB (sub_18011F1CB.c)
 *     sub_18011F1DD @ 0x18011F1DD (sub_18011F1DD.c)
 *     sub_18011F1EF @ 0x18011F1EF (sub_18011F1EF.c)
 *     sub_18011F201 @ 0x18011F201 (sub_18011F201.c)
 *     sub_18011F213 @ 0x18011F213 (sub_18011F213.c)
 * Callees:
 *     sub_18004A2E0 @ 0x18004A2E0 (sub_18004A2E0.c)
 */

__int64 __fastcall sub_18011F0E0(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_18004A2E0((__int64)&edputil_dll_import_table, v4);
  return v5(a1, a2, a3, a4);
}
