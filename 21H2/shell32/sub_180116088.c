/*
 * XREFs of sub_180116088 @ 0x180116088
 * Callers:
 *     sub_18011607C @ 0x18011607C (sub_18011607C.c)
 *     sub_18011679F @ 0x18011679F (sub_18011679F.c)
 * Callees:
 *     sub_18004A2E0 @ 0x18004A2E0 (sub_18004A2E0.c)
 */

__int64 __fastcall sub_180116088(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_18004A2E0((__int64)&SspiCli_dll_import_table, v4);
  return v5(a1, a2, a3, a4);
}
