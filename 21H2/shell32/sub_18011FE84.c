/*
 * XREFs of sub_18011FE84 @ 0x18011FE84
 * Callers:
 *     sub_18011FE78 @ 0x18011FE78 (sub_18011FE78.c)
 *     sub_180120078 @ 0x180120078 (sub_180120078.c)
 * Callees:
 *     sub_18004A2E0 @ 0x18004A2E0 (sub_18004A2E0.c)
 */

__int64 __fastcall sub_18011FE84(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_18004A2E0(
                                                                     (__int64)&Bcp47Langs_dll_import_table,
                                                                     v4);
  return v5(a1, a2, a3, a4);
}
