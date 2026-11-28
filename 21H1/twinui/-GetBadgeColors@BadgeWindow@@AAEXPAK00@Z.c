/*
 * XREFs of ?GetBadgeColors@BadgeWindow@@AAEXPAK00@Z @ 0x1023B04C
 * Callers:
 *     ?OnPaint@BadgeWindow@@AAEXPAUHDC__@@@Z @ 0x1023B6B4 (-OnPaint@BadgeWindow@@AAEXPAUHDC__@@@Z.c)
 * Callees:
 *     ?IsHighContrast@@YGHXZ @ 0x101EC40C (-IsHighContrast@@YGHXZ.c)
 */

void __thiscall BadgeWindow::GetBadgeColors(BadgeWindow *this, unsigned int *a2, unsigned int *a3, unsigned int *a4)
{
  DWORD SysColor; // eax
  int v5; // [esp-4h] [ebp-10h]

  *a2 = 13421772;
  *a3 = 13421772;
  *a4 = 0;
  if ( *((_BYTE *)this + 85) )
  {
    if ( !IsHighContrast() )
    {
      *a2 = 10066329;
      *a3 = 10066329;
      return;
    }
    *a2 = GetSysColor(13);
    SysColor = GetSysColor(13);
    v5 = 14;
  }
  else
  {
    if ( !IsHighContrast() )
      return;
    *a2 = GetSysColor(15);
    SysColor = GetSysColor(15);
    v5 = 18;
  }
  *a3 = SysColor;
  *a4 = GetSysColor(v5);
}
