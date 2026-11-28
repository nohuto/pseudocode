/*
 * XREFs of sub_180334194 @ 0x180334194
 * Callers:
 *     sub_180324504 @ 0x180324504 (sub_180324504.c)
 *     sub_180336FB8 @ 0x180336FB8 (sub_180336FB8.c)
 *     sub_18033B0E8 @ 0x18033B0E8 (sub_18033B0E8.c)
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 */

signed int __fastcall sub_180334194(__int64 a1)
{
  signed int result; // eax

  result = 0;
  if ( !*(_BYTE *)(a1 + 12) )
  {
    if ( KillTimer(*(HWND *)a1, 0x64uLL) )
    {
      result = 0;
    }
    else
    {
      result = sub_1800B4744();
      if ( result < 0 )
        return result;
    }
    *(_DWORD *)(a1 + 8) = 0;
    *(_BYTE *)(a1 + 12) = 1;
  }
  return result;
}
