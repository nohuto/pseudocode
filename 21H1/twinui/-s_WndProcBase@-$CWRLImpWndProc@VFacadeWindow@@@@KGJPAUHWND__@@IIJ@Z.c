/*
 * XREFs of ?s_WndProcBase@?$CWRLImpWndProc@VFacadeWindow@@@@KGJPAUHWND__@@IIJ@Z @ 0x103BBD20
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISnapServiceProviderInternal@@UISnapServiceProvider@@@Details@WRL@Microsoft@@UAGKXZ @ 0x1011EA50 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISnapServiceProv.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBadgeWindowController@@UIBadgeWindowInteractionHandler@@@Details@WRL@Microsoft@@IAEKXZ @ 0x101E9A3F (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBadgeWin.c)
 */

int __stdcall CWRLImpWndProc<FacadeWindow>::s_WndProcBase(HWND hWnd, UINT Msg, WPARAM wParam)
{
  int v3; // edi
  volatile signed __int32 *WindowLongW; // eax
  int v6; // ebx
  int v7; // esi
  LONG v8; // [esp-4h] [ebp-10h]
  LPARAM v9; // [esp+0h] [ebp-Ch]

  if ( Msg == 129 )
  {
    v3 = *(_DWORD *)HIDWORD(wParam);
    if ( *(_DWORD *)HIDWORD(wParam) )
    {
      v8 = *(_DWORD *)HIDWORD(wParam);
      *(_DWORD *)(v3 + 20) = hWnd;
      SetWindowLongW(hWnd, 0, v8);
      return (**(int (__thiscall ***)(int, HWND, int, _DWORD, _DWORD))(v3 + 16))(
               v3 + 16,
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
    v6 = (int)WindowLongW;
    if ( !WindowLongW )
      return DefWindowProcW(hWnd, Msg, wParam, v9);
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBadgeWindowController,IBadgeWindowInteractionHandler>::InternalAddRef(WindowLongW);
    v7 = (**(int (__thiscall ***)(int, HWND, UINT, _DWORD, _DWORD))(v6 + 16))(
           v6 + 16,
           hWnd,
           Msg,
           wParam,
           HIDWORD(wParam));
    if ( Msg == 130 )
    {
      SetWindowLongW(hWnd, 0, 0);
      *(_DWORD *)(v6 + 20) = 0;
    }
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISnapServiceProviderInternal,ISnapServiceProvider>::Release(v6);
    return v7;
  }
}
