/*
 * XREFs of ?GetBadgeColors@BadgeWindow@@AEAAXPEAK00@Z @ 0x1801FC110
 * Callers:
 *     ?OnPaint@BadgeWindow@@AEAAXPEAUHDC__@@@Z @ 0x1801FC958 (-OnPaint@BadgeWindow@@AEAAXPEAUHDC__@@@Z.c)
 * Callees:
 *     ?IsHighContrast@@YAHXZ @ 0x18019775C (-IsHighContrast@@YAHXZ.c)
 */

void __fastcall BadgeWindow::GetBadgeColors(BadgeWindow *this, unsigned int *a2, unsigned int *a3, unsigned int *a4)
{
  DWORD SysColor; // eax
  int v8; // ecx

  *a2 = 13421772;
  *a3 = 13421772;
  *a4 = 0;
  if ( *((_BYTE *)this + 121) )
  {
    if ( !(unsigned int)IsHighContrast() )
    {
      *a2 = 10066329;
      *a3 = 10066329;
      return;
    }
    *a2 = GetSysColor(13);
    SysColor = GetSysColor(13);
    v8 = 14;
  }
  else
  {
    if ( !(unsigned int)IsHighContrast() )
      return;
    *a2 = GetSysColor(15);
    SysColor = GetSysColor(15);
    v8 = 18;
  }
  *a3 = SysColor;
  *a4 = GetSysColor(v8);
}
