/*
 * XREFs of ?s_WndProcBase@?$CWRLImpWndProc@VBadgeWindow@@@@KGJPAUHWND__@@IIJ@Z @ 0x1023BD90
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPopupCommand@@@Details@WRL@Microsoft@@IAEKXZ @ 0x1019BB72 (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPopupCom.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBadgeWindow@@@Details@WRL@Microsoft@@UAGKXZ @ 0x1023B930 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBadgeWindow@@@D.c)
 */

int __stdcall CWRLImpWndProc<BadgeWindow>::s_WndProcBase(HWND hWnd, UINT Msg, WPARAM wParam)
{
  int v3; // edi
  volatile signed __int32 *WindowLongW; // eax
  volatile signed __int32 *v6; // ebx
  int v7; // esi
  LONG v8; // [esp-4h] [ebp-24h]
  LPARAM v9; // [esp+0h] [ebp-20h]

  if ( Msg == 129 )
  {
    v3 = *(_DWORD *)HIDWORD(wParam);
    if ( *(_DWORD *)HIDWORD(wParam) )
    {
      v8 = *(_DWORD *)HIDWORD(wParam);
      *(_DWORD *)(v3 + 16) = hWnd;
      SetWindowLongW(hWnd, 0, v8);
      return (**(int (__thiscall ***)(int, HWND, int, _DWORD, _DWORD))(v3 + 12))(
               v3 + 12,
               hWnd,
               129,
               wParam,
               HIDWORD(wParam));
    }
    else
    {
      return 0;
    }
  }
  else
  {
    WindowLongW = (volatile signed __int32 *)GetWindowLongW(hWnd, 0);
    v6 = WindowLongW;
    if ( !WindowLongW )
      return DefWindowProcW(hWnd, Msg, wParam, v9);
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IPopupCommand>::InternalAddRef(WindowLongW);
    v7 = (**((int (__thiscall ***)(int, HWND, UINT, _DWORD, _DWORD))v6 + 3))(
           (int)(v6 + 3),
           hWnd,
           Msg,
           wParam,
           HIDWORD(wParam));
    if ( Msg == 130 )
    {
      SetWindowLongW(hWnd, 0, 0);
      *((_DWORD *)v6 + 4) = 0;
    }
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBadgeWindow>::Release(v6);
    return v7;
  }
}
