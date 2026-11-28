/*
 * XREFs of sub_18011762C @ 0x18011762C
 * Callers:
 *     sub_180117620 @ 0x180117620 (sub_180117620.c)
 *     sub_1801176AB @ 0x1801176AB (sub_1801176AB.c)
 *     sub_1801176BD @ 0x1801176BD (sub_1801176BD.c)
 *     sub_1801176CF @ 0x1801176CF (sub_1801176CF.c)
 *     sub_1801176E1 @ 0x1801176E1 (sub_1801176E1.c)
 *     sub_1801176F3 @ 0x1801176F3 (sub_1801176F3.c)
 *     sub_1801177FC @ 0x1801177FC (sub_1801177FC.c)
 *     sub_18011F920 @ 0x18011F920 (sub_18011F920.c)
 *     sub_18011F932 @ 0x18011F932 (sub_18011F932.c)
 * Callees:
 *     sub_18004A2E0 @ 0x18004A2E0 (sub_18004A2E0.c)
 */

__int64 __fastcall sub_18011762C(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_18004A2E0((__int64)&DEVOBJ_dll_import_table, v4);
  return v5(a1, a2, a3, a4);
}
