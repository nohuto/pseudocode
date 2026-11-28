/*
 * XREFs of sub_180038634 @ 0x180038634
 * Callers:
 *     sub_180009AB8 @ 0x180009AB8 (sub_180009AB8.c)
 *     sub_180009C50 @ 0x180009C50 (sub_180009C50.c)
 *     sub_180012A90 @ 0x180012A90 (sub_180012A90.c)
 *     sub_1800385F4 @ 0x1800385F4 (sub_1800385F4.c)
 *     sub_18006E058 @ 0x18006E058 (sub_18006E058.c)
 *     sub_18006E0C0 @ 0x18006E0C0 (sub_18006E0C0.c)
 *     sub_180566E58 @ 0x180566E58 (sub_180566E58.c)
 *     sub_180566F00 @ 0x180566F00 (sub_180566F00.c)
 *     sub_18057E59C @ 0x18057E59C (sub_18057E59C.c)
 *     sub_180598194 @ 0x180598194 (sub_180598194.c)
 * Callees:
 *     SHELL32_PifMgr_CloseProperties @ 0x1801D9B00 (SHELL32_PifMgr_CloseProperties.c)
 */

__int64 __fastcall sub_180038634(__int64 a1)
{
  SHELL32_PifMgr_CloseProperties(a1);
  return a1;
}
