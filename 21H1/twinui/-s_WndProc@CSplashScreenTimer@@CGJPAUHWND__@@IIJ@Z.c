/*
 * XREFs of ?s_WndProc@CSplashScreenTimer@@CGJPAUHWND__@@IIJ@Z @ 0x103A7D30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBadgeWindowController@@UIBadgeWindowInteractionHandler@@@Details@WRL@Microsoft@@IAEKXZ @ 0x101E9A3F (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBadgeWin.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISplashScreenUI@@UIDuiElementProvider@@@Details@WRL@Microsoft@@UAGKXZ @ 0x10359F60 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISplashScreenUI@.c)
 *     ?_WndProc@CSplashScreenTimer@@AAEJPAUHWND__@@IIJ@Z @ 0x103A7C5F (-_WndProc@CSplashScreenTimer@@AAEJPAUHWND__@@IIJ@Z.c)
 */

int __stdcall CSplashScreenTimer::s_WndProc(HWND hWnd, UINT Msg, WPARAM wParam)
{
  LONG WindowLongW; // eax
  PTP_WAIT *v4; // ebx
  volatile signed __int32 *v5; // edi
  int v6; // ebx
  LPARAM _0; // [esp+0h] [ebp-4h]

  WindowLongW = GetWindowLongW(hWnd, 0);
  v4 = (PTP_WAIT *)WindowLongW;
  if ( !WindowLongW )
    return DefWindowProcW(hWnd, Msg, wParam, _0);
  v5 = (volatile signed __int32 *)(WindowLongW + 8);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBadgeWindowController,IBadgeWindowInteractionHandler>::InternalAddRef((volatile signed __int32 *)(WindowLongW + 8));
  v6 = CSplashScreenTimer::_WndProc(v4, hWnd, Msg, wParam);
  if ( Msg == 2 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISplashScreenUI,IDuiElementProvider>::Release(v5);
    SetWindowLongW(hWnd, 0, 0);
  }
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISplashScreenUI,IDuiElementProvider>::Release(v5);
  return v6;
}
