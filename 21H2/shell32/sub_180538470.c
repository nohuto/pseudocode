/*
 * XREFs of sub_180538470 @ 0x180538470
 * Callers:
 *     sub_1804E3890 @ 0x1804E3890 (sub_1804E3890.c)
 *     sub_1805166A0 @ 0x1805166A0 (sub_1805166A0.c)
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 */

__int64 __fastcall sub_180538470(HWND a1, HANDLE a2)
{
  signed int v3; // ebx

  if ( OpenClipboard(a1) )
  {
    v3 = 0;
  }
  else
  {
    v3 = sub_1800B4744();
    if ( v3 < 0 )
      return (unsigned int)v3;
  }
  EmptyClipboard();
  if ( SetClipboardData(0xDu, a2) != a2 )
    v3 = sub_1800B4744();
  CloseClipboard();
  return (unsigned int)v3;
}
