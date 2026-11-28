/*
 * XREFs of ?_EnsureWindow@CLauncherTipContextMenu@@AAEJXZ @ 0x102C0B8B
 * Callers:
 *     ?_EnsureMenu@CLauncherTipContextMenu@@AAEJPAUtagPOINT@@@Z @ 0x102C09DB (-_EnsureMenu@CLauncherTipContextMenu@@AAEJPAUtagPOINT@@@Z.c)
 * Callees:
 *     <none>
 */

unsigned int __thiscall CLauncherTipContextMenu::_EnsureWindow(CLauncherTipContextMenu *this)
{
  unsigned int v2; // esi
  int WindowInBand; // eax
  signed int LastError; // eax
  bool v5; // sf

  v2 = 0;
  if ( !*((_DWORD *)this + 16) )
  {
    WindowInBand = CreateWindowInBand(
                     *((_BYTE *)this + 180) != 0 ? 140509320 : 136315016,
                     L"LauncherTipWnd",
                     0,
                     0x80000000,
                     0,
                     0,
                     0,
                     0,
                     0,
                     0,
                     &_ImageBase,
                     this,
                     7);
    *((_DWORD *)this + 16) = WindowInBand;
    if ( !WindowInBand )
    {
      LastError = GetLastError();
      v2 = LastError;
      v5 = LastError < 0;
      if ( LastError > 0 )
      {
        v2 = (unsigned __int16)LastError | 0x80070000;
        v5 = 1;
      }
      if ( !v5 )
        return -2147467259;
    }
  }
  return v2;
}
