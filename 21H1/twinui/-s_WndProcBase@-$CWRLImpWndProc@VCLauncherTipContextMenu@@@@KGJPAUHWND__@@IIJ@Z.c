/*
 * XREFs of ?s_WndProcBase@?$CWRLImpWndProc@VCLauncherTipContextMenu@@@@KGJPAUHWND__@@IIJ@Z @ 0x102C1DA0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UILauncherTipContextMenu@@UILauncherTipContextMenuSettingChangeListener@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100A6850 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellC.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISearchServicesProvider@@VCImmersiveShellComponentWithSite@@@Details@WRL@Microsoft@@IAEKXZ @ 0x101B1D7B (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISearchSe.c)
 */

int __stdcall CWRLImpWndProc<CLauncherTipContextMenu>::s_WndProcBase(HWND hWnd, UINT Msg, WPARAM wParam)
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
      *(_DWORD *)(v3 + 64) = hWnd;
      SetWindowLongW(hWnd, 0, v8);
      return (**(int (__thiscall ***)(int, HWND, int, _DWORD, _DWORD))(v3 + 60))(
               v3 + 60,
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
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISearchServicesProvider,CImmersiveShellComponentWithSite>::InternalAddRef(WindowLongW);
    v7 = (**(int (__thiscall ***)(int, HWND, UINT, _DWORD, _DWORD))(v6 + 60))(
           v6 + 60,
           hWnd,
           Msg,
           wParam,
           HIDWORD(wParam));
    if ( Msg == 130 )
    {
      SetWindowLongW(hWnd, 0, 0);
      *(_DWORD *)(v6 + 64) = 0;
    }
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,ILauncherTipContextMenu,ILauncherTipContextMenuSettingChangeListener>::Release(v6);
    return v7;
  }
}
