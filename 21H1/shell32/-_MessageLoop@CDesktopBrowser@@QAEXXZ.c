/*
 * XREFs of ?_MessageLoop@CDesktopBrowser@@QAEXXZ @ 0x69955E20
 * Callers:
 *     _SHDesktopMessageLoop@4 @ 0x69955DC0 (_SHDesktopMessageLoop@4.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _McTemplateU0q_EtwEventWriteTransfer@12 @ 0x69A5281D (_McTemplateU0q_EtwEventWriteTransfer@12.c)
 *     ?_PeekForAMessage@CDesktopBrowser@@IAEIXZ @ 0x69C66930 (-_PeekForAMessage@CDesktopBrowser@@IAEIXZ.c)
 */

void __thiscall CDesktopBrowser::_MessageLoop(CDesktopBrowser *this)
{
  UINT message; // ecx
  int v3; // esi
  int (*v4)(CDefView *__hidden, struct tagMSG *); // edi
  int v5; // edx
  HWND Focus; // eax
  int v7; // eax
  HACCEL v8; // eax
  int v9; // eax
  int v10; // eax
  HWND Parent; // eax
  int v12; // eax
  DWORD TickCount; // esi
  _BYTE v14[12]; // [esp-4h] [ebp-38h]
  LPARAM v15; // [esp-4h] [ebp-38h]
  LPARAM v16; // [esp+0h] [ebp-34h]
  char v17; // [esp+Fh] [ebp-25h]
  tagMSG Msg; // [esp+10h] [ebp-24h] BYREF

  do
  {
    while ( !PeekMessageW(&Msg, 0, 0, 0, 1u) )
      WaitMessage();
    message = Msg.message;
    if ( Msg.message != 18 )
    {
      if ( (Msg.message == 515 || Msg.message == 513 || Msg.message == 514)
        && (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      {
        McTemplateU0q_EtwEventWriteTransfer(Msg.message);
        message = Msg.message;
      }
      if ( !*((_DWORD *)this + 18) )
        goto LABEL_26;
      if ( message == 256 && (LODWORD(Msg.wParam) == 9 || LODWORD(Msg.wParam) == 117) )
      {
        if ( GetKeyState(17) >= 0 )
        {
          GetKeyState(16);
          Parent = GetParent(Msg.hwnd);
          SendMessageW(Parent, 0x127u, 0x10002uLL, *(LPARAM *)&v14[4]);
          SendMessageW(*((HWND *)this + 30), 0x55Cu, 0x100000001uLL, v16);
          goto LABEL_27;
        }
        message = Msg.message;
      }
      v3 = *((_DWORD *)this + 20);
      if ( v3 )
      {
        v4 = *(int (**)(CDefView *__hidden, struct tagMSG *))(*(_DWORD *)v3 + 20);
        if ( v4 == CDefView::TranslateAcceleratorW )
        {
          if ( (*(_BYTE *)(v3 + 452) & 0x20) != 0
            || (v5 = *(_DWORD *)(v3 + 624)) != 0
            && (v12 = (*(int (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v5 + 28))(
                        *(_DWORD *)(*(_DWORD *)v5 + 28),
                        *(_DWORD *)(v3 + 624)),
                message = Msg.message,
                !v12) )
          {
            if ( message == 256 || message == 257 || message == 258 )
            {
LABEL_26:
              TranslateMessage(&Msg);
              DispatchMessageW(&Msg);
              goto LABEL_27;
            }
            goto LABEL_24;
          }
          if ( message == 257 || message - 256 > 9 )
          {
            v17 = 0;
          }
          else
          {
            v17 = 1;
            *(_DWORD *)(v3 + 932) = 5;
          }
          if ( !*(_DWORD *)(v3 + 924)
            && *(_DWORD *)(v3 + 360)
            && (Focus = GetFocus(), !SHIsChildOrSelf(*(_DWORD *)(v3 + 360), Focus))
            && TranslateAcceleratorW(*(HWND *)(v3 + 356), *(HACCEL *)(v3 + 364), &Msg) )
          {
            v7 = 0;
          }
          else
          {
            v7 = IUnknown_TranslateAcceleratorIO(*(_DWORD *)(v3 + 780), &Msg);
          }
          if ( v17 )
            *(_DWORD *)(v3 + 932) = 0;
        }
        else
        {
          v7 = ((int (__thiscall *)(_DWORD, int, tagMSG *))v4)(*(_DWORD *)(*(_DWORD *)v3 + 20), v3, &Msg);
        }
        if ( !v7 )
        {
LABEL_27:
          v9 = 2;
          goto LABEL_28;
        }
      }
LABEL_24:
      v8 = (HACCEL)*((_DWORD *)this + 25);
      if ( v8 && TranslateAcceleratorW(*((HWND *)this + 18), v8, &Msg) )
        goto LABEL_27;
      goto LABEL_26;
    }
    if ( HIDWORD(Msg.wParam) == 1 )
      v9 = 3;
    else
      v9 = 1;
LABEL_28:
    v10 = v9 - 1;
    if ( !v10 )
      return;
  }
  while ( v10 != 2 );
  *(_DWORD *)v14 = 0;
  EnumWindows(CloseWindow_Callback, *(LPARAM *)v14);
  TickCount = GetTickCount();
  Msg.pt.x = 0;
  LODWORD(v15) = &Msg.pt;
  EnumWindows(FindBrowserWindow_Callback, v15);
  while ( Msg.pt.x )
  {
    if ( GetTickCount() - TickCount > 0x3A98 )
      break;
    if ( !CDesktopBrowser::_PeekForAMessage(this) )
      Sleep(0x64u);
    Msg.pt.x = 0;
    *(_DWORD *)v14 = &Msg.pt;
    EnumWindows(FindBrowserWindow_Callback, *(LPARAM *)v14);
  }
}
