/*
 * XREFs of sub_18011D6FC @ 0x18011D6FC
 * Callers:
 *     sub_18011D6F0 @ 0x18011D6F0 (sub_18011D6F0.c)
 *     sub_18011D77B @ 0x18011D77B (sub_18011D77B.c)
 *     sub_18011D78D @ 0x18011D78D (sub_18011D78D.c)
 *     sub_18011D79F @ 0x18011D79F (sub_18011D79F.c)
 * Callees:
 *     sub_18004A2E0 @ 0x18004A2E0 (sub_18004A2E0.c)
 */

__int64 __fastcall sub_18011D6FC(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_18004A2E0(
                                                                     (__int64)&CFGMGR32_dll_import_table,
                                                                     v4);
  return v5(a1, a2, a3, a4);
}
