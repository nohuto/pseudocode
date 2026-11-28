/*
 * XREFs of ?_OuterWindowProc@CMVPEditControl@@AAEJPAUHWND__@@IIJ@Z @ 0x69B3DA49
 * Callers:
 *     ?s_OuterWindowProc@CMVPEditControl@@CGJPAUHWND__@@IIJ@Z @ 0x69B3EBF0 (-s_OuterWindowProc@CMVPEditControl@@CGJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?_OnDetectedChanges@CMVPEditControl@@AAEXXZ @ 0x69B3C967 (-_OnDetectedChanges@CMVPEditControl@@AAEXXZ.c)
 *     ?_OnMCComplete@CMVPEditControl@@AAEJXZ @ 0x69B3D27A (-_OnMCComplete@CMVPEditControl@@AAEJXZ.c)
 *     ?_OnOuterCommand@CMVPEditControl@@AAEJPAUHWND__@@H0I@Z @ 0x69B3D329 (-_OnOuterCommand@CMVPEditControl@@AAEJPAUHWND__@@H0I@Z.c)
 *     ?_OnOuterCreate@CMVPEditControl@@AAEJPAUHWND__@@PBUtagCREATESTRUCTW@@@Z @ 0x69B3D3DA (-_OnOuterCreate@CMVPEditControl@@AAEJPAUHWND__@@PBUtagCREATESTRUCTW@@@Z.c)
 *     ?_OnOuterDelayedScrollBar@CMVPEditControl@@AAEXPAUHWND__@@JJ@Z @ 0x69B3D579 (-_OnOuterDelayedScrollBar@CMVPEditControl@@AAEXPAUHWND__@@JJ@Z.c)
 *     ?_OnOuterNotify@CMVPEditControl@@AAEJPAUHWND__@@HPAUtagNMHDR@@@Z @ 0x69B3D71D (-_OnOuterNotify@CMVPEditControl@@AAEJPAUHWND__@@HPAUtagNMHDR@@@Z.c)
 *     ?_OnOuterSize@CMVPEditControl@@AAEXPAUHWND__@@IHH@Z @ 0x69B3D85D (-_OnOuterSize@CMVPEditControl@@AAEXPAUHWND__@@IHH@Z.c)
 */

int __thiscall CMVPEditControl::_OuterWindowProc(HWND *this, HWND hWnd, UINT Msg, WPARAM wParam)
{
  LPARAM v6; // [esp+0h] [ebp-8h]

  if ( Msg <= 0x4E )
  {
    switch ( Msg )
    {
      case 0x4Eu:
        return CMVPEditControl::_OnOuterNotify(
                 (CMVPEditControl *)this,
                 hWnd,
                 (int)this,
                 (struct _reqresize *)HIDWORD(wParam));
      case 1u:
        return CMVPEditControl::_OnOuterCreate((CMVPEditControl *)this, hWnd, (const struct tagCREATESTRUCTW *)this);
      case 2u:
        SetWindowLongW(hWnd, 0, 0);
        this[53] = 0;
        break;
      case 5u:
        CMVPEditControl::_OnOuterSize(
          (CMVPEditControl *)this,
          (HWND)HIDWORD(wParam),
          wParam,
          SWORD2(wParam),
          SHIWORD(wParam));
        return 0;
      case 7u:
        SetFocus(this[54]);
        break;
      case 0x30u:
        SendMessageW(this[54], 0x30u, wParam, v6);
        break;
    }
    return DefWindowProcW(hWnd, Msg, wParam, v6);
  }
  if ( Msg == 273 )
    return CMVPEditControl::_OnOuterCommand(this, hWnd, (unsigned __int16)wParam, (HWND)HIDWORD(wParam), WORD1(wParam));
  if ( Msg != 1024 )
  {
    if ( Msg == 1025 )
    {
      CMVPEditControl::_OnOuterDelayedScrollBar((CMVPEditControl *)this, (HWND)this, (int)this, SHIDWORD(wParam));
    }
    else if ( Msg == 1026 )
    {
      CMVPEditControl::_OnDetectedChanges((struct _charrange *)this);
    }
    return DefWindowProcW(hWnd, Msg, wParam, v6);
  }
  return CMVPEditControl::_OnMCComplete((CMVPEditControl *)this);
}
