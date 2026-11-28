/*
 * XREFs of ?_OnFinalInitialize@CDesktopBrowser@@IAEXJ@Z @ 0x69969D4C
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IAEJPAUHWND__@@IIJ@Z @ 0x69931720 (-_WndProcBS@CDesktopBrowser@@IAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     _SHUpdateRecycleBinIcon@0 @ 0x69969DB0 (_SHUpdateRecycleBinIcon@0.c)
 */

void __thiscall CDesktopBrowser::_OnFinalInitialize(CDesktopBrowser *this, int a2)
{
  HWND v3; // [esp-10h] [ebp-18h]
  WPARAM v4; // [esp-8h] [ebp-10h]
  LPARAM v5; // [esp+0h] [ebp-8h]

  if ( !*((_BYTE *)this + 490) )
  {
    v3 = (HWND)*((_DWORD *)this + 18);
    *((_BYTE *)this + 490) = 1;
    SetTimer(v3, 0x493E000000002uLL, 0, (TIMERPROC)v5);
    SHUpdateRecycleBinIcon();
    SendMessageW(*((HWND *)this + 18), 0x455u, 0LL, v5);
  }
  HIDWORD(v4) = a2;
  LODWORD(v4) = 0;
  PostMessageW(*((HWND *)this + 30), 0x574u, v4, v5);
}
