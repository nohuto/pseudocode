/*
 * XREFs of ?_OnFinalInitialize@CDesktopBrowser@@IEAAX_J@Z @ 0x1800D4E14
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800881C0 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     SHUpdateRecycleBinIcon @ 0x1800D4EB0 (SHUpdateRecycleBinIcon.c)
 */

void __fastcall CDesktopBrowser::_OnFinalInitialize(CDesktopBrowser *this, LPARAM a2)
{
  if ( !*((_BYTE *)this + 686) )
  {
    *((_BYTE *)this + 686) = 1;
    SetTimer(*((HWND *)this + 17), 2uLL, 0x493E0u, 0LL);
    SHUpdateRecycleBinIcon();
    SendMessageW(*((HWND *)this + 17), 0x455u, 0LL, 0LL);
  }
  PostMessageW(*((HWND *)this + 28), 0x574u, 0LL, a2);
}
