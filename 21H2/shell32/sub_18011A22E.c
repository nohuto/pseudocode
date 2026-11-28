/*
 * XREFs of sub_18011A22E @ 0x18011A22E
 * Callers:
 *     sub_18011A222 @ 0x18011A222 (sub_18011A222.c)
 *     sub_18011A2AD @ 0x18011A2AD (sub_18011A2AD.c)
 * Callees:
 *     sub_18004A2E0 @ 0x18004A2E0 (sub_18004A2E0.c)
 */

__int64 __fastcall sub_18011A22E(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_18004A2E0(
                                                                     (__int64)&msiltcfg_dll_import_table,
                                                                     v4);
  return v5(a1, a2, a3, a4);
}
