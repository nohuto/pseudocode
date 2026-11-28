/*
 * XREFs of ?_WndProc@CSplashScreenTimer@@AAEJPAUHWND__@@IIJ@Z @ 0x103A7C5F
 * Callers:
 *     ?s_WndProc@CSplashScreenTimer@@CGJPAUHWND__@@IIJ@Z @ 0x103A7D30 (-s_WndProc@CSplashScreenTimer@@CGJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?_Dismiss@CSplashScreenTimer@@AAEJXZ @ 0x103A7A45 (-_Dismiss@CSplashScreenTimer@@AAEJXZ.c)
 *     ?_MaxLifetimeTimerFired@CSplashScreenTimer@@AAEJXZ @ 0x103A7AB2 (-_MaxLifetimeTimerFired@CSplashScreenTimer@@AAEJXZ.c)
 *     ?_ShowTimerFired@CSplashScreenTimer@@AAEJXZ @ 0x103A7B7E (-_ShowTimerFired@CSplashScreenTimer@@AAEJXZ.c)
 */

int __thiscall CSplashScreenTimer::_WndProc(PTP_WAIT *this, HWND hWnd, UINT Msg, WPARAM wParam)
{
  int v4; // ebx
  PTP_WAIT *v5; // esi
  _BYTE v7[12]; // [esp-4h] [ebp-Ch]
  UINT_PTR v8; // [esp-4h] [ebp-Ch]
  UINT_PTR v9; // [esp-4h] [ebp-Ch]

  v4 = 0;
  v5 = this;
  if ( Msg == 2 )
  {
    *(_DWORD *)v7 = 1;
    KillTimer(hWnd, *(UINT_PTR *)v7);
    LODWORD(v8) = 3;
    KillTimer(hWnd, v8);
    LODWORD(v9) = 2;
    KillTimer(hWnd, v9);
    return DefWindowProcW(hWnd, Msg, wParam, *(LPARAM *)&v7[4]);
  }
  if ( Msg != 275 )
  {
    if ( Msg != 1024 )
    {
      if ( Msg == 1025 )
      {
LABEL_5:
        CSplashScreenTimer::_Dismiss(this);
        return v4;
      }
      return DefWindowProcW(hWnd, Msg, wParam, *(LPARAM *)&v7[4]);
    }
LABEL_11:
    CSplashScreenTimer::_ShowTimerFired((CSplashScreenTimer *)this);
    return v4;
  }
  switch ( (_DWORD)wParam )
  {
    case 1:
      *(_DWORD *)v7 = 1;
      KillTimer(hWnd, *(UINT_PTR *)v7);
      if ( !*((_BYTE *)v5 + 40) )
      {
        *((_BYTE *)v5 + 40) = 1;
        if ( *((_BYTE *)v5 + 41) )
        {
          this = v5;
          goto LABEL_5;
        }
      }
      break;
    case 2:
      *(_DWORD *)v7 = 2;
      KillTimer(hWnd, *(UINT_PTR *)v7);
      this = v5;
      goto LABEL_11;
    case 3:
      *(_DWORD *)v7 = 3;
      KillTimer(hWnd, *(UINT_PTR *)v7);
      CSplashScreenTimer::_MaxLifetimeTimerFired((CSplashScreenTimer *)v5);
      break;
  }
  return v4;
}
