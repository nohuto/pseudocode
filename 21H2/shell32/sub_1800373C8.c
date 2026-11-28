/*
 * XREFs of sub_1800373C8 @ 0x1800373C8
 * Callers:
 *     sub_180037318 @ 0x180037318 (sub_180037318.c)
 *     sub_1804D2480 @ 0x1804D2480 (sub_1804D2480.c)
 *     sub_1804E4A58 @ 0x1804E4A58 (sub_1804E4A58.c)
 *     sub_1804F5D50 @ 0x1804F5D50 (sub_1804F5D50.c)
 *     sub_1804F84C8 @ 0x1804F84C8 (sub_1804F84C8.c)
 *     sub_1805061E8 @ 0x1805061E8 (sub_1805061E8.c)
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 */

__int64 __fastcall sub_1800373C8(PVOID pvParam, UINT fWinIni)
{
  BOOL v2; // eax
  unsigned int v3; // ecx

  v2 = SystemParametersInfoW(0x14u, 0, pvParam, fWinIni);
  v3 = 0;
  if ( !v2 )
    return (unsigned int)sub_1800B4744(0LL);
  return v3;
}
