/*
 * XREFs of ?_EditWindowProc@CRatingsControl@@AAEJPAUHWND__@@IIJ@Z @ 0x69BBAADA
 * Callers:
 *     ?s_EditWindowProc@CRatingsControl@@CGJPAUHWND__@@IIJ@Z @ 0x69BBB580 (-s_EditWindowProc@CRatingsControl@@CGJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?_EnsureCheckMouseTrackingTimer@CRatingsControl@@AAEXPAUHWND__@@@Z @ 0x69BBAC95 (-_EnsureCheckMouseTrackingTimer@CRatingsControl@@AAEXPAUHWND__@@@Z.c)
 *     ?_OnKeyDown@CRatingsControl@@AAEJPAUHWND__@@IIJ@Z @ 0x69BBAE5C (-_OnKeyDown@CRatingsControl@@AAEJPAUHWND__@@IIJ@Z.c)
 *     ?_OnKillFocus@CRatingsControl@@AAEXPAUHWND__@@0@Z @ 0x69BBB053 (-_OnKillFocus@CRatingsControl@@AAEXPAUHWND__@@0@Z.c)
 *     ?_OnLButtonUp@CRatingsControl@@AAEXPAUHWND__@@HHI@Z @ 0x69BBB081 (-_OnLButtonUp@CRatingsControl@@AAEXPAUHWND__@@HHI@Z.c)
 *     ?_OnMouseLeave@CRatingsControl@@AAEXPAUHWND__@@@Z @ 0x69BBB155 (-_OnMouseLeave@CRatingsControl@@AAEXPAUHWND__@@@Z.c)
 *     ?_OnMouseMove@CRatingsControl@@AAEXPAUHWND__@@HHI@Z @ 0x69BBB17C (-_OnMouseMove@CRatingsControl@@AAEXPAUHWND__@@HHI@Z.c)
 *     ?_OnPaint@CRatingsControl@@AAEJPAUHWND__@@IIJ@Z @ 0x69BBB247 (-_OnPaint@CRatingsControl@@AAEJPAUHWND__@@IIJ@Z.c)
 *     ?_OnSetFocus@CRatingsControl@@AAEXPAUHWND__@@0@Z @ 0x69BBB2F2 (-_OnSetFocus@CRatingsControl@@AAEXPAUHWND__@@0@Z.c)
 */

int __thiscall CRatingsControl::_EditWindowProc(HWND this, HWND hWnd, UINT Msg, WPARAM wParam)
{
  unsigned int v6; // [esp-Ch] [ebp-1Ch]
  unsigned int v7; // [esp-8h] [ebp-18h]
  int v8; // [esp-4h] [ebp-14h]
  LPARAM v9; // [esp+0h] [ebp-10h]

  if ( Msg <= 0x87 )
  {
    if ( Msg == 135 )
      return 4;
    if ( Msg != 2 )
    {
      if ( Msg == 7 )
      {
        CRatingsControl::_OnSetFocus((CRatingsControl *)this, this, this);
      }
      else if ( Msg == 8 )
      {
        CRatingsControl::_OnKillFocus((CRatingsControl *)this, this, this);
      }
      else
      {
        if ( Msg == 15 )
          return CRatingsControl::_OnPaint((CRatingsControl *)this, hWnd, v6, v7, v8);
        if ( Msg != 24 )
        {
          if ( Msg == 61 )
          {
            if ( HIDWORD(wParam) == -4 )
              return LresultFromObject(&IID_IAccessible, __PAIR64__((unsigned int)this, wParam), (LPUNKNOWN)v9);
          }
          else if ( Msg == 71 )
          {
            CRatingsControl::_EnsureCheckMouseTrackingTimer((CRatingsControl *)this, hWnd);
          }
          return DefWindowProcW(hWnd, Msg, wParam, v9);
        }
        *((_DWORD *)this + 48) = wParam;
      }
      return 0;
    }
    SetWindowLongW(hWnd, 0, 0);
    *((_DWORD *)this + 22) = 0;
    return DefWindowProcW(hWnd, Msg, wParam, v9);
  }
  if ( Msg != 256 )
  {
    switch ( Msg )
    {
      case 0x128u:
        *((_WORD *)this + 108) = SendMessageW((HWND)*((_DWORD *)this + 23), 0x129u, 0LL, v9);
        InvalidateRect(hWnd, 0, 0);
        break;
      case 0x200u:
        CRatingsControl::_OnMouseMove((CRatingsControl *)this, hWnd, SWORD2(wParam), SHIWORD(wParam), 0x100u);
        return 0;
      case 0x201u:
        SetCapture(*((HWND *)this + 22));
        *((_DWORD *)this + 45) = 1;
        return 0;
      case 0x202u:
        CRatingsControl::_OnLButtonUp((CRatingsControl *)this, hWnd, SWORD2(wParam), SHIWORD(wParam), 0x100u);
        return 0;
      case 0x215u:
        *((_DWORD *)this + 45) = 0;
        break;
      case 0x2A3u:
        CRatingsControl::_OnMouseLeave((CRatingsControl *)this, (HWND)0x100);
        break;
    }
    return DefWindowProcW(hWnd, Msg, wParam, v9);
  }
  return CRatingsControl::_OnKeyDown((CRatingsControl *)this, hWnd, 0x100u, wParam, SHIDWORD(wParam));
}
