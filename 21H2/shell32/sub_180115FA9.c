/*
 * XREFs of sub_180115FA9 @ 0x180115FA9
 * Callers:
 *     sub_180115F9D @ 0x180115F9D (sub_180115F9D.c)
 *     sub_180116235 @ 0x180116235 (sub_180116235.c)
 *     sub_1801162FB @ 0x1801162FB (sub_1801162FB.c)
 *     sub_1801163BC @ 0x1801163BC (sub_1801163BC.c)
 *     sub_1801163CE @ 0x1801163CE (sub_1801163CE.c)
 *     sub_1801164F6 @ 0x1801164F6 (sub_1801164F6.c)
 *     sub_180116508 @ 0x180116508 (sub_180116508.c)
 *     sub_1801168CC @ 0x1801168CC (sub_1801168CC.c)
 *     sub_1801168DE @ 0x1801168DE (sub_1801168DE.c)
 *     sub_1801168F0 @ 0x1801168F0 (sub_1801168F0.c)
 *     sub_180116B8D @ 0x180116B8D (sub_180116B8D.c)
 *     sub_180116B9F @ 0x180116B9F (sub_180116B9F.c)
 *     sub_180116BB1 @ 0x180116BB1 (sub_180116BB1.c)
 *     sub_18011A721 @ 0x18011A721 (sub_18011A721.c)
 *     sub_18011A733 @ 0x18011A733 (sub_18011A733.c)
 * Callees:
 *     sub_18004A2E0 @ 0x18004A2E0 (sub_18004A2E0.c)
 */

__int64 __fastcall sub_180115FA9(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_18004A2E0((__int64)&MPR_dll_import_table, v4);
  return v5(a1, a2, a3, a4);
}
