/*
 * XREFs of sub_18011F359 @ 0x18011F359
 * Callers:
 *     sub_18011F34D @ 0x18011F34D (sub_18011F34D.c)
 *     sub_18011F3D8 @ 0x18011F3D8 (sub_18011F3D8.c)
 *     sub_18011F3EA @ 0x18011F3EA (sub_18011F3EA.c)
 *     sub_18011F3FC @ 0x18011F3FC (sub_18011F3FC.c)
 *     sub_18011F40E @ 0x18011F40E (sub_18011F40E.c)
 * Callees:
 *     sub_18004A2E0 @ 0x18004A2E0 (sub_18004A2E0.c)
 */

__int64 __fastcall sub_18011F359(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_18004A2E0(
                                                                     (__int64)&LINKINFO_dll_import_table,
                                                                     v4);
  return v5(a1, a2, a3, a4);
}
