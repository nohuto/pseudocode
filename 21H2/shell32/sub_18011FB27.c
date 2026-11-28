/*
 * XREFs of sub_18011FB27 @ 0x18011FB27
 * Callers:
 *     sub_18011FB1B @ 0x18011FB1B (sub_18011FB1B.c)
 *     sub_18011FBA6 @ 0x18011FBA6 (sub_18011FBA6.c)
 *     sub_18011FBB8 @ 0x18011FBB8 (sub_18011FBB8.c)
 * Callees:
 *     sub_18004A2E0 @ 0x18004A2E0 (sub_18004A2E0.c)
 */

__int64 __fastcall sub_18011FB27(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_18004A2E0(
                                                                     (__int64)&HvsiFileTrust_dll_import_table,
                                                                     v4);
  return v5(a1, a2, a3, a4);
}
