/*
 * XREFs of ?_WndProc@CEdgeUiInput@@AAEJIIJ_N@Z @ 0x100A41CB
 * Callers:
 *     ?s_WndProc@CEdgeUiInput@@CGJPAUHWND__@@IIJ@Z @ 0x100A4170 (-s_WndProc@CEdgeUiInput@@CGJPAUHWND__@@IIJ@Z.c)
 *     ?ForwardMessage@CEdgeUiInput@@UAGJIIJ@Z @ 0x10235FC0 (-ForwardMessage@CEdgeUiInput@@UAGJIIJ@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     SettingsCache::IsSettingsCacheChangeMessage @ 0x100A4320 (SettingsCache--IsSettingsCacheChangeMessage.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$As@UIEdgeUiInputCallback@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIEdgeUiInputCallback@@@WRL@Microsoft@@@Details@12@@Z @ 0x10118BCD (--$As@UIEdgeUiInputCallback@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$ComPtr@UIE.c)
 *     ?_CancelMouseDrag@CEdgeUiInput@@AAEJXZ @ 0x102363C3 (-_CancelMouseDrag@CEdgeUiInput@@AAEJXZ.c)
 *     ?_CancelTouchDrag@CEdgeUiInput@@AAEJXZ @ 0x1023642E (-_CancelTouchDrag@CEdgeUiInput@@AAEJXZ.c)
 *     ?_IsCurrentInputFromMouseOrPen@CEdgeUiInput@@AAEHXZ @ 0x102365B6 (-_IsCurrentInputFromMouseOrPen@CEdgeUiInput@@AAEHXZ.c)
 *     ?_IsPointerForEdgeInputRegisteredDevice@CEdgeUiInput@@AAEHI@Z @ 0x1023668F (-_IsPointerForEdgeInputRegisteredDevice@CEdgeUiInput@@AAEHI@Z.c)
 *     ?_OnMouseDown@CEdgeUiInput@@AAEXUtagPOINT@@_N@Z @ 0x102368CB (-_OnMouseDown@CEdgeUiInput@@AAEXUtagPOINT@@_N@Z.c)
 *     ?_OnMouseHover@CEdgeUiInput@@AAEXUtagPOINT@@@Z @ 0x1023699D (-_OnMouseHover@CEdgeUiInput@@AAEXUtagPOINT@@@Z.c)
 *     ?_OnMouseLeave@CEdgeUiInput@@AAEXXZ @ 0x10236A76 (-_OnMouseLeave@CEdgeUiInput@@AAEXXZ.c)
 *     ?_OnMouseMove@CEdgeUiInput@@AAEXUtagPOINT@@_N1@Z @ 0x10236B1B (-_OnMouseMove@CEdgeUiInput@@AAEXUtagPOINT@@_N1@Z.c)
 *     ?_OnMouseUp@CEdgeUiInput@@AAEXUtagPOINT@@@Z @ 0x10236D0B (-_OnMouseUp@CEdgeUiInput@@AAEXUtagPOINT@@@Z.c)
 *     ?_OnPointerDown@CEdgeUiInput@@AAEXIUtagPOINT@@_N@Z @ 0x10236DE5 (-_OnPointerDown@CEdgeUiInput@@AAEXIUtagPOINT@@_N@Z.c)
 *     ?_OnPointerUp@CEdgeUiInput@@AAEXIUtagPOINT@@@Z @ 0x10236F9A (-_OnPointerUp@CEdgeUiInput@@AAEXIUtagPOINT@@@Z.c)
 *     ?_OnPointerUpdate@CEdgeUiInput@@AAEXIUtagPOINT@@@Z @ 0x1023709D (-_OnPointerUpdate@CEdgeUiInput@@AAEXIUtagPOINT@@@Z.c)
 *     ?_OnTimer@CEdgeUiInput@@AAEXI@Z @ 0x102372CB (-_OnTimer@CEdgeUiInput@@AAEXI@Z.c)
 *     ?_SetInputObservation@CEdgeUiInput@@AAEX_N@Z @ 0x102373DA (-_SetInputObservation@CEdgeUiInput@@AAEX_N@Z.c)
 *     ?_SetTemporaryDisableTimer@CEdgeUiInput@@AAEX_NI@Z @ 0x10237469 (-_SetTemporaryDisableTimer@CEdgeUiInput@@AAEX_NI@Z.c)
 */

int __thiscall CEdgeUiInput::_WndProc(
        CEdgeUiInput *this,
        UINT Msg,
        unsigned int wParam,
        const WCHAR *wParam_4,
        LONG a5)
{
  unsigned int v6; // esi
  int v8; // ecx
  void *v9; // ebx
  struct tagPOINT v10; // [esp-10h] [ebp-30h]
  struct tagPOINT v11; // [esp-10h] [ebp-30h]
  struct tagPOINT v12; // [esp-Ch] [ebp-2Ch]
  struct tagPOINT v13; // [esp-8h] [ebp-28h]
  HWND v14; // [esp-8h] [ebp-28h]
  struct tagPOINT v15; // [esp-8h] [ebp-28h]
  LPARAM v16; // [esp+0h] [ebp-20h]
  char v17; // [esp+13h] [ebp-Dh]
  void *ppvOut; // [esp+14h] [ebp-Ch] BYREF
  tagPOINT Point; // [esp+18h] [ebp-8h] BYREF

  if ( Msg > 0x23D )
  {
    if ( Msg > 0x24C )
    {
      if ( Msg > 0x24F )
      {
        switch ( Msg )
        {
          case 0x2A1u:
            v15.y = SHIWORD(wParam_4);
            v15.x = (__int16)wParam_4;
            CEdgeUiInput::_OnMouseHover(this, v15);
            goto LABEL_10;
          case 0x2A3u:
            CEdgeUiInput::_OnMouseLeave(this);
            goto LABEL_10;
          case 0x2CCu:
            return 65537;
        }
        goto LABEL_9;
      }
      goto LABEL_70;
    }
    if ( Msg == 588 )
    {
      if ( !*((_BYTE *)this + 77) )
        return 0;
      goto LABEL_51;
    }
    if ( Msg < 0x241 )
      goto LABEL_9;
    if ( Msg > 0x243 )
    {
      switch ( Msg )
      {
        case 0x245u:
          ppvOut = (void *)(unsigned __int16)wParam;
          if ( !CEdgeUiInput::_IsPointerForEdgeInputRegisteredDevice(this, (unsigned __int16)wParam)
            || dword_10080ED0[*((_DWORD *)this + 17)] != -1 )
          {
            goto LABEL_10;
          }
          Point.x = (__int16)wParam_4;
          Point.y = SHIWORD(wParam_4);
          if ( *((_QWORD *)this + 14) == __PAIR64__(SHIWORD(wParam_4), (__int16)wParam_4) )
            return 0;
          *((_DWORD *)this + 29) = SHIWORD(wParam_4);
          v14 = (HWND)*((_DWORD *)this + 18);
          *((_DWORD *)this + 28) = (__int16)wParam_4;
          ScreenToClient(v14, &Point);
          v9 = ppvOut;
          v17 = *((_BYTE *)this + 78);
          CEdgeUiInput::_OnPointerUpdate(this, (unsigned int)ppvOut, Point);
          if ( *((_DWORD *)this + 17) != 2 || v17 || !*((_BYTE *)this + 78) || !*((_DWORD *)this + 12) )
            return 0;
          break;
        case 0x246u:
          if ( !CEdgeUiInput::_IsPointerForEdgeInputRegisteredDevice(this, (unsigned __int16)wParam)
            || dword_10080ED0[*((_DWORD *)this + 17)] != -1 )
          {
            goto LABEL_10;
          }
          Point.x = (__int16)wParam_4;
          Point.y = SHIWORD(wParam_4);
          *((_DWORD *)this + 29) = 0x80000000;
          *((_DWORD *)this + 28) = 0x80000000;
          if ( !(_BYTE)a5 )
          {
            v8 = *((_DWORD *)this + 15);
            if ( v8 )
              LOBYTE(a5) = (*(unsigned __int8 (__thiscall **)(_DWORD, int, _DWORD, _DWORD))(*(_DWORD *)v8 + 20))(
                             *(_DWORD *)(*(_DWORD *)v8 + 20),
                             v8,
                             (__int16)wParam_4,
                             SHIWORD(wParam_4)) != 0;
          }
          ScreenToClient(*((HWND *)this + 18), &Point);
          v9 = (void *)(unsigned __int16)wParam;
          CEdgeUiInput::_OnPointerDown(
            this,
            (unsigned __int16)wParam,
            (struct tagPOINT)__PAIR64__(Point.x, a5),
            Point.y);
          if ( !*((_BYTE *)this + 77) || !*((_DWORD *)this + 12) || *((_DWORD *)this + 17) > 1u )
            return 0;
          break;
        case 0x247u:
          v6 = wParam;
          ppvOut = (void *)(unsigned __int16)wParam;
          if ( CEdgeUiInput::_IsPointerForEdgeInputRegisteredDevice(this, (unsigned __int16)wParam)
            && dword_10080ED0[*((_DWORD *)this + 17)] == -1 )
          {
            Point.x = (__int16)wParam_4;
            Point.y = SHIWORD(wParam_4);
            ScreenToClient(*((HWND *)this + 18), &Point);
            CEdgeUiInput::_OnPointerUp(this, (unsigned int)ppvOut, Point);
            return 0;
          }
          goto LABEL_11;
        default:
          if ( Msg <= 0x248 )
            goto LABEL_9;
          goto LABEL_70;
      }
      DwmShowContact(v9, 0);
      return 0;
    }
LABEL_70:
    v6 = wParam;
    if ( CEdgeUiInput::_IsPointerForEdgeInputRegisteredDevice(this, (unsigned __int16)wParam) )
      return 0;
    goto LABEL_11;
  }
  if ( Msg == 573 )
  {
    CEdgeUiInput::_SetTemporaryDisableTimer(this, 1, (unsigned __int16)wParam_4);
    goto LABEL_10;
  }
  if ( Msg > 0x21 )
  {
    if ( Msg != 275 )
    {
      if ( Msg == 512 )
      {
        if ( CEdgeUiInput::_IsCurrentInputFromMouseOrPen(this) && (*((_BYTE *)this + 76) || (wParam & 0x13) == 0) )
        {
          v11.y = a5;
          v11.x = 1;
          CEdgeUiInput::_OnMouseMove(this, v11, (bool)wParam_4, SBYTE2(wParam_4));
        }
        return 0;
      }
      if ( Msg != 513 )
      {
        if ( Msg == 514 )
        {
          if ( CEdgeUiInput::_IsCurrentInputFromMouseOrPen(this) )
          {
            v13.y = SHIWORD(wParam_4);
            v13.x = (__int16)wParam_4;
            CEdgeUiInput::_OnMouseUp(this, v13);
          }
          return 0;
        }
        if ( Msg == 533 )
        {
          if ( *((_BYTE *)this + 76) )
          {
            if ( *((_DWORD *)this + 14) )
            {
              ppvOut = 0;
              if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputCallback>(&ppvOut) >= 0 )
                (*(void (__thiscall **)(_DWORD, void *, char *))(*(_DWORD *)ppvOut + 48))(
                  *(_DWORD *)(*(_DWORD *)ppvOut + 48),
                  ppvOut,
                  (char *)this + 12);
              Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvOut);
            }
            CEdgeUiInput::_CancelMouseDrag(this);
          }
          return 0;
        }
        goto LABEL_9;
      }
      ppvOut = (void *)SHIWORD(wParam_4);
      if ( !CEdgeUiInput::_IsCurrentInputFromMouseOrPen(this) )
      {
        v10.y = a5;
        v10.x = 0;
        CEdgeUiInput::_OnMouseMove(this, v10, (bool)wParam_4, (bool)ppvOut);
        return 0;
      }
      if ( !(_BYTE)a5 || *((_DWORD *)this + 17) > 1u )
      {
        CEdgeUiInput::_OnMouseDown(this, (struct tagPOINT)__PAIR64__((__int16)wParam_4, a5), (bool)ppvOut);
        return 0;
      }
      v12.y = (__int16)wParam_4;
      v12.x = 1;
      CEdgeUiInput::_OnPointerDown(this, 1u, v12, (bool)ppvOut);
LABEL_51:
      ppvOut = 0;
      if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputCallback>(&ppvOut) >= 0 )
        (*(void (__thiscall **)(_DWORD, void *, char *))(*(_DWORD *)ppvOut + 24))(
          *(_DWORD *)(*(_DWORD *)ppvOut + 24),
          ppvOut,
          (char *)this + 12);
      CEdgeUiInput::_CancelTouchDrag(this);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvOut);
      return 0;
    }
    v6 = wParam;
    CEdgeUiInput::_OnTimer(this, wParam);
LABEL_11:
    if ( !(_BYTE)a5 )
      return DefWindowProcW((HWND)*((_DWORD *)this + 18), Msg, __PAIR64__((unsigned int)wParam_4, v6), v16);
    return 0;
  }
  switch ( Msg )
  {
    case 0x21u:
      return 3;
    case 1u:
      SetPropW(*((HWND *)this + 18), L"UIA_WindowVisibilityOverridden", HANDLE_FLAG_PROTECT_FROM_CLOSE);
      RegisterDragDrop(*((HWND *)this + 18), (LPDROPTARGET)this + 5);
      goto LABEL_10;
    case 2u:
      if ( *((_DWORD *)this + 24) )
        CEdgeUiInput::_SetInputObservation(this, 0);
      RevokeDragDrop(*((HWND *)this + 18));
      goto LABEL_10;
    case 5u:
      if ( IsIconic(*((HWND *)this + 18)) )
        ShowWindow(*((HWND *)this + 18), 4);
      goto LABEL_10;
    case 0x14u:
      return 1;
    case 0x1Au:
      if ( !*((_DWORD *)this + 17) && (unsigned __int8)SettingsCache::IsSettingsCacheChangeMessage(wParam_4) )
      {
        ppvOut = 0;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvOut);
        if ( IUnknown_QueryService(
               *((IUnknown **)this + 2),
               (const GUID *const)&SID_EdgeUi,
               &_GUID_6e6c3c52_5a5e_4b4b_a0f8_7fe12621a93e,
               &ppvOut) >= 0 )
          (*(void (__thiscall **)(_DWORD, void *, _DWORD))(*(_DWORD *)ppvOut + 20))(
            *(_DWORD *)(*(_DWORD *)ppvOut + 20),
            ppvOut,
            0);
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvOut);
      }
      goto LABEL_10;
  }
LABEL_9:
  if ( Msg != CEdgeUiInput::s_WM_MouseLeftChildEdgy )
  {
LABEL_10:
    v6 = wParam;
    goto LABEL_11;
  }
  GetPhysicalCursorPos(&Point);
  if ( *((HWND *)this + 18) != WindowFromPhysicalPoint(Point) && GetCapture() != *((HWND *)this + 18) )
    CEdgeUiInput::_OnMouseLeave(this);
  return 0;
}
