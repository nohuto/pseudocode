/*
 * XREFs of sub_180117711 @ 0x180117711
 * Callers:
 *     sub_180117705 @ 0x180117705 (sub_180117705.c)
 *     sub_180117790 @ 0x180117790 (sub_180117790.c)
 *     sub_1801177A2 @ 0x1801177A2 (sub_1801177A2.c)
 *     sub_1801177B4 @ 0x1801177B4 (sub_1801177B4.c)
 *     sub_1801177C6 @ 0x1801177C6 (sub_1801177C6.c)
 *     sub_1801177D8 @ 0x1801177D8 (sub_1801177D8.c)
 * Callees:
 *     sub_18004A2E0 @ 0x18004A2E0 (sub_18004A2E0.c)
 */

__int64 __fastcall sub_180117711(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_18004A2E0((__int64)&CRYPTSP_dll_import_table, v4);
  return v5(a1, a2, a3, a4);
}
