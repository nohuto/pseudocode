/*
 * XREFs of ?s_ProxyWndProc@DevicesUI@@CGJPAUHWND__@@IIJ@Z @ 0x10404DA0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Stop@SimpleTimer@DirectUI@@QAE_NXZ @ 0x101A4C65 (-Stop@SimpleTimer@DirectUI@@QAE_NXZ.c)
 *     ?Release@DeviceDisplayItem@@QAEKXZ @ 0x1036F2D3 (-Release@DeviceDisplayItem@@QAEKXZ.c)
 *     ?SetVisibleWithFade@@YGXPAVElement@DirectUI@@_N@Z @ 0x10402C87 (-SetVisibleWithFade@@YGXPAVElement@DirectUI@@_N@Z.c)
 *     ?_CompleteProjectDeviceRePair@DevicesUI@@AAEXJ@Z @ 0x1040312D (-_CompleteProjectDeviceRePair@DevicesUI@@AAEXJ@Z.c)
 *     ?_HandleProjectAvailableDevicesUpdated@DevicesUI@@AAEXXZ @ 0x10403455 (-_HandleProjectAvailableDevicesUpdated@DevicesUI@@AAEXXZ.c)
 *     ?_HandleProjectConnectionChanged@DevicesUI@@AAEXXZ @ 0x104034CE (-_HandleProjectConnectionChanged@DevicesUI@@AAEXXZ.c)
 *     ?_HandleProjectConnectionStateChanged@DevicesUI@@AAEXXZ @ 0x104035C2 (-_HandleProjectConnectionStateChanged@DevicesUI@@AAEXXZ.c)
 *     ?_InitPrinterList@DevicesUI@@AAEXXZ @ 0x104037C0 (-_InitPrinterList@DevicesUI@@AAEXXZ.c)
 *     ?_InitProjectList@DevicesUI@@AAEXXZ @ 0x10403894 (-_InitProjectList@DevicesUI@@AAEXXZ.c)
 *     ?_LaunchMoSet@DevicesUI@@AAEXXZ @ 0x10403992 (-_LaunchMoSet@DevicesUI@@AAEXXZ.c)
 *     ?_SyncUIToState@DevicesUI@@AAEXXZ @ 0x104047D4 (-_SyncUIToState@DevicesUI@@AAEXXZ.c)
 *     ?AddTile@CCollapsibleDeviceList@@QAEJIPBG00_N@Z @ 0x104064CB (-AddTile@CCollapsibleDeviceList@@QAEJIPBG00_N@Z.c)
 *     ?RemoveTile@CCollapsibleDeviceList@@QAEJPBG@Z @ 0x1040693D (-RemoveTile@CCollapsibleDeviceList@@QAEJPBG@Z.c)
 *     ?ShowTile@CCollapsibleDeviceList@@QAEJPBG_N@Z @ 0x10406ACC (-ShowTile@CCollapsibleDeviceList@@QAEJPBG_N@Z.c)
 */

int __userpurge DevicesUI::s_ProxyWndProc@<eax>(double a1@<st0>, HWND hWnd, UINT Msg, WPARAM wParam)
{
  int v4; // ebx
  HINSTANCE WindowLongW; // esi
  int v6; // eax
  int v7; // eax
  int v8; // eax
  DirectUI::SimpleTimer *v9; // ecx
  DeviceDisplayItem *v10; // edi
  _BYTE v12[12]; // [esp-4h] [ebp-10h]

  v4 = 0;
  WindowLongW = (HINSTANCE)GetWindowLongW(hWnd, 0);
  if ( !WindowLongW )
    return DefWindowProcW(hWnd, Msg, wParam, *(LPARAM *)&v12[4]);
  if ( Msg <= 0x440 )
  {
    if ( Msg != 1088 )
    {
      if ( Msg != 275 )
      {
        switch ( Msg )
        {
          case 0x400u:
            DevicesUI::_LaunchMoSet((DevicesUI *)WindowLongW);
            return v4;
          case 0x414u:
            DevicesUI::_InitPrinterList((DevicesUI *)WindowLongW);
            return v4;
          case 0x43Cu:
            DevicesUI::_InitProjectList((DevicesUI *)WindowLongW);
            return v4;
          case 0x43Du:
            *(_BYTE *)(*((_DWORD *)WindowLongW + 105) + 12) = 1;
            break;
          case 0x43Eu:
            break;
          case 0x43Fu:
            DevicesUI::_HandleProjectConnectionChanged(WindowLongW);
            return v4;
          default:
            return DefWindowProcW(hWnd, Msg, wParam, *(LPARAM *)&v12[4]);
        }
        DevicesUI::_HandleProjectAvailableDevicesUpdated((DevicesUI *)WindowLongW);
        return v4;
      }
      v6 = *((_DWORD *)WindowLongW + 81);
      if ( (_DWORD)wParam == v6 )
      {
        if ( v6 )
        {
          *(_DWORD *)(struct HINSTANCE__ *)v12 = WindowLongW[81];
          KillTimer(hWnd, *(UINT_PTR *)v12);
          *((_BYTE *)WindowLongW + 328) = 1;
          *((_DWORD *)WindowLongW + 81) = 0;
        }
        if ( !*(_BYTE *)(*((_DWORD *)WindowLongW + 105) + 12) )
          *((_DWORD *)WindowLongW + 89) = SetTimer(
                                            hWnd,
                                            *(_QWORD *)(WindowLongW + 91),
                                            0,
                                            (TIMERPROC)*(_DWORD *)&v12[4]);
        goto LABEL_30;
      }
      v7 = *((_DWORD *)WindowLongW + 89);
      if ( (_DWORD)wParam == v7 )
      {
        if ( v7 )
        {
          *(_DWORD *)(struct HINSTANCE__ *)v12 = WindowLongW[89];
          KillTimer(hWnd, *(UINT_PTR *)v12);
          *((_BYTE *)WindowLongW + 360) = 1;
          *((_DWORD *)WindowLongW + 89) = 0;
        }
        SetVisibleWithFade(*((DirectUI::Element **)WindowLongW + 75));
        *((_BYTE *)WindowLongW + 281) = 1;
        *((_DWORD *)WindowLongW + 97) = SetTimer(hWnd, *(_QWORD *)(WindowLongW + 99), 0, (TIMERPROC)*(_DWORD *)&v12[4]);
        return v4;
      }
      v8 = *((_DWORD *)WindowLongW + 97);
      if ( (_DWORD)wParam != v8 )
        return v4;
      if ( v8 )
      {
        *(_DWORD *)(struct HINSTANCE__ *)v12 = WindowLongW[97];
        KillTimer(hWnd, *(UINT_PTR *)v12);
        *((_BYTE *)WindowLongW + 392) = 1;
        *((_DWORD *)WindowLongW + 97) = 0;
      }
      *((_BYTE *)WindowLongW + 281) = 0;
LABEL_30:
      DevicesUI::_SyncUIToState((DevicesUI *)WindowLongW, 0, a1);
      return v4;
    }
    if ( *((_DWORD *)WindowLongW + 114) )
      DevicesUI::_HandleProjectConnectionStateChanged(WindowLongW);
    return v4;
  }
  switch ( Msg )
  {
    case 0x441u:
      DevicesUI::_CompleteProjectDeviceRePair(WindowLongW, wParam);
      return v4;
    case 0x464u:
      v10 = (DeviceDisplayItem *)wParam;
      if ( !(_DWORD)wParam )
        return v4;
      CCollapsibleDeviceList::AddTile(
        *((CCollapsibleDeviceList **)WindowLongW + 67),
        HIDWORD(wParam),
        (const unsigned __int16 *)(wParam + 16),
        *(const unsigned __int16 **)(wParam + 1056),
        (const unsigned __int16 *)(wParam + 536),
        Msg);
      goto LABEL_51;
    case 0x465u:
      v10 = (DeviceDisplayItem *)wParam;
      if ( !(_DWORD)wParam )
        return v4;
      CCollapsibleDeviceList::RemoveTile(
        *((CCollapsibleDeviceList **)WindowLongW + 67),
        (const unsigned __int16 *)(wParam + 16));
LABEL_51:
      DeviceDisplayItem::Release(v10);
      return v4;
    case 0x466u:
      CCollapsibleDeviceList::ShowTile(
        *((CCollapsibleDeviceList **)WindowLongW + 67),
        (const unsigned __int16 *)HIDWORD(wParam),
        (_DWORD)wParam != 0);
      return v4;
    case 0x467u:
      (**((void (__thiscall ***)(_DWORD, int, _DWORD, _DWORD, _DWORD))WindowLongW + 66))(
        **((_DWORD **)WindowLongW + 66),
        (int)(WindowLongW + 66),
        0,
        wParam,
        HIDWORD(wParam));
      return v4;
    case 0x468u:
      *(_QWORD *)(*((_DWORD *)WindowLongW + 105) + 4) = wParam;
      goto LABEL_30;
  }
  if ( Msg != 1129 )
    return DefWindowProcW(hWnd, Msg, wParam, *(LPARAM *)&v12[4]);
  v9 = (DirectUI::SimpleTimer *)*((_DWORD *)WindowLongW + 112);
  if ( v9 )
    DirectUI::SimpleTimer::Stop(v9);
  (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)WindowLongW + 37) + 164))(
    *(_DWORD *)(**((_DWORD **)WindowLongW + 37) + 164),
    *((_DWORD *)WindowLongW + 37));
  return v4;
}
