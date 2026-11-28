/*
 * XREFs of sub_18011AD51 @ 0x18011AD51
 * Callers:
 *     sub_18011AD45 @ 0x18011AD45 (sub_18011AD45.c)
 *     sub_18011ADD0 @ 0x18011ADD0 (sub_18011ADD0.c)
 *     sub_18011ADE2 @ 0x18011ADE2 (sub_18011ADE2.c)
 *     sub_18011F9CF @ 0x18011F9CF (sub_18011F9CF.c)
 *     sub_18011F9E1 @ 0x18011F9E1 (sub_18011F9E1.c)
 * Callees:
 *     sub_18004A2E0 @ 0x18004A2E0 (sub_18004A2E0.c)
 */

__int64 __fastcall sub_18011AD51(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_18004A2E0(
                                                                     (__int64)&POWRPROF_dll_import_table,
                                                                     v4);
  return v5(a1, a2, a3, a4);
}
