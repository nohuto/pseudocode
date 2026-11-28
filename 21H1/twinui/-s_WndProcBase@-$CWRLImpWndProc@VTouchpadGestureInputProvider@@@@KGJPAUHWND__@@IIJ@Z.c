/*
 * XREFs of ?s_WndProcBase@?$CWRLImpWndProc@VTouchpadGestureInputProvider@@@@KGJPAUHWND__@@IIJ@Z @ 0x1011BB20
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ITypedEventHandler@PAVAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@@PAUIInspectable@@@Foundation@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100A7B30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$ITypedEventHan.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?v_WndProc@TouchpadGestureInputProvider@@EAEJPAUHWND__@@IIJ@Z @ 0x1011BC10 (-v_WndProc@TouchpadGestureInputProvider@@EAEJPAUHWND__@@IIJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __stdcall CWRLImpWndProc<TouchpadGestureInputProvider>::s_WndProcBase(HWND hWnd, UINT Msg, WPARAM wParam)
{
  LONG WindowLongW; // eax
  _DWORD *v4; // edi
  int v5; // eax
  unsigned int (__stdcall *v6)(int); // esi
  int v8; // esi
  LONG v9; // [esp-4h] [ebp-28h]
  LPARAM v10; // [esp+0h] [ebp-24h]
  int (__thiscall *v11)(TouchpadGestureInputProvider *__hidden, HWND, unsigned int, __int16, int); // [esp+14h] [ebp-10h]
  int v12; // [esp+14h] [ebp-10h]
  int (__thiscall *v13)(TouchpadGestureInputProvider *__hidden, HWND, unsigned int, __int16, int); // [esp+14h] [ebp-10h]

  if ( Msg == 129 )
  {
    v8 = *(_DWORD *)HIDWORD(wParam);
    if ( *(_DWORD *)HIDWORD(wParam) )
    {
      v9 = *(_DWORD *)HIDWORD(wParam);
      *(_DWORD *)(v8 + 16) = hWnd;
      SetWindowLongW(hWnd, 0, v9);
      v13 = **(int (__thiscall ***)(TouchpadGestureInputProvider *__hidden, HWND, unsigned int, __int16, int))(v8 + 12);
      if ( v13 == TouchpadGestureInputProvider::v_WndProc )
        return TouchpadGestureInputProvider::v_WndProc(
                 (TouchpadGestureInputProvider *)(v8 + 12),
                 hWnd,
                 0x81u,
                 wParam,
                 SHIDWORD(wParam));
      else
        return v13((TouchpadGestureInputProvider *)(v8 + 12), hWnd, 129u, wParam, HIDWORD(wParam));
    }
    else
    {
      return 0;
    }
  }
  else
  {
    WindowLongW = GetWindowLongW(hWnd, 0);
    v4 = (_DWORD *)WindowLongW;
    if ( WindowLongW )
    {
      (*(void (__thiscall **)(_DWORD, LONG))(*(_DWORD *)WindowLongW + 4))(
        *(_DWORD *)(*(_DWORD *)WindowLongW + 4),
        WindowLongW);
      v11 = *(int (__thiscall **)(TouchpadGestureInputProvider *__hidden, HWND, unsigned int, __int16, int))v4[3];
      if ( v11 == TouchpadGestureInputProvider::v_WndProc )
        v5 = TouchpadGestureInputProvider::v_WndProc(
               (TouchpadGestureInputProvider *)(v4 + 3),
               hWnd,
               Msg,
               wParam,
               SHIDWORD(wParam));
      else
        v5 = v11((TouchpadGestureInputProvider *)(v4 + 3), hWnd, Msg, wParam, HIDWORD(wParam));
      v12 = v5;
      if ( Msg == 130 )
      {
        SetWindowLongW(hWnd, 0, 0);
        v4[4] = 0;
      }
      v6 = *(unsigned int (__stdcall **)(int))(*v4 + 8);
      if ( v6 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem *,IInspectable *>>::Release )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem *,IInspectable *>>::Release((int)v4);
      else
        ((void (__thiscall *)(_DWORD, _DWORD *))v6)(*(_DWORD *)(*v4 + 8), v4);
      return v12;
    }
    else
    {
      return DefWindowProcW(hWnd, Msg, wParam, v10);
    }
  }
}
