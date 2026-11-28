/*
 * XREFs of sub_180115A2E @ 0x180115A2E
 * Callers:
 *     sub_180115A16 @ 0x180115A16 (sub_180115A16.c)
 *     sub_180115B07 @ 0x180115B07 (sub_180115B07.c)
 *     sub_180115C10 @ 0x180115C10 (sub_180115C10.c)
 *     sub_180115C22 @ 0x180115C22 (sub_180115C22.c)
 *     sub_180115D31 @ 0x180115D31 (sub_180115D31.c)
 *     sub_180115D43 @ 0x180115D43 (sub_180115D43.c)
 *     sub_180115D61 @ 0x180115D61 (sub_180115D61.c)
 *     sub_180115D73 @ 0x180115D73 (sub_180115D73.c)
 *     sub_180115D97 @ 0x180115D97 (sub_180115D97.c)
 *     sub_180115DA9 @ 0x180115DA9 (sub_180115DA9.c)
 *     sub_180115F7F @ 0x180115F7F (sub_180115F7F.c)
 *     sub_1801162D7 @ 0x1801162D7 (sub_1801162D7.c)
 *     sub_180116398 @ 0x180116398 (sub_180116398.c)
 *     sub_1801163AA @ 0x1801163AA (sub_1801163AA.c)
 *     sub_180116902 @ 0x180116902 (sub_180116902.c)
 *     sub_180116A60 @ 0x180116A60 (sub_180116A60.c)
 *     sub_180116C7E @ 0x180116C7E (sub_180116C7E.c)
 *     sub_180116D93 @ 0x180116D93 (sub_180116D93.c)
 *     sub_180116DA5 @ 0x180116DA5 (sub_180116DA5.c)
 *     sub_180116DB7 @ 0x180116DB7 (sub_180116DB7.c)
 *     sub_180116DC9 @ 0x180116DC9 (sub_180116DC9.c)
 *     sub_180116DDB @ 0x180116DDB (sub_180116DDB.c)
 *     sub_180116DED @ 0x180116DED (sub_180116DED.c)
 *     sub_180116E0B @ 0x180116E0B (sub_180116E0B.c)
 * Callees:
 *     sub_18004A2E0 @ 0x18004A2E0 (sub_18004A2E0.c)
 */

__int64 __fastcall sub_180115A2E(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_18004A2E0(
                                                                     (__int64)&OLEAUT32_dll_import_table,
                                                                     v4);
  return v5(a1, a2, a3, a4);
}
