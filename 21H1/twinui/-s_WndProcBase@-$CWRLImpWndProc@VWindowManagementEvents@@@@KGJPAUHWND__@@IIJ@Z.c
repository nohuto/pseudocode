/*
 * XREFs of ?s_WndProcBase@?$CWRLImpWndProc@VWindowManagementEvents@@@@KGJPAUHWND__@@IIJ@Z @ 0x100A4CC0
 * Callers:
 *     <none>
 * Callees:
 *     ?v_WndProc@WindowManagementEvents@@EAEJPAUHWND__@@IIJ@Z @ 0x100A4DF0 (-v_WndProc@WindowManagementEvents@@EAEJPAUHWND__@@IIJ@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YGKACJ@Z @ 0x1012ABF2 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YGKACJ@Z.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISearchServicesProvider@@VCImmersiveShellComponentWithSite@@@Details@WRL@Microsoft@@IAEKXZ @ 0x101B1D7B (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISearchSe.c)
 */

int __stdcall CWRLImpWndProc<WindowManagementEvents>::s_WndProcBase(HWND hWnd, UINT Msg, WPARAM wParam)
{
  int v3; // esi
  LONG WindowLongW; // eax
  _DWORD *v6; // edi
  int v7; // eax
  LONG v8; // [esp-4h] [ebp-14h]
  LPARAM v9; // [esp+0h] [ebp-10h]
  int (__thiscall *v10)(WindowManagementEvents *__hidden, HWND, unsigned int, unsigned int, int); // [esp+Ch] [ebp-4h]
  int (__thiscall *v11)(WindowManagementEvents *__hidden, HWND, unsigned int, unsigned int, int); // [esp+Ch] [ebp-4h]
  int v12; // [esp+Ch] [ebp-4h]

  if ( Msg == 129 )
  {
    v3 = *(_DWORD *)HIDWORD(wParam);
    if ( *(_DWORD *)HIDWORD(wParam) )
    {
      v8 = *(_DWORD *)HIDWORD(wParam);
      *(_DWORD *)(v3 + 64) = hWnd;
      SetWindowLongW(hWnd, 0, v8);
      v10 = **(int (__thiscall ***)(WindowManagementEvents *__hidden, HWND, unsigned int, unsigned int, int))(v3 + 60);
      if ( v10 == WindowManagementEvents::v_WndProc )
        return WindowManagementEvents::v_WndProc(
                 (WindowManagementEvents *)(v3 + 60),
                 hWnd,
                 0x81u,
                 wParam,
                 SHIDWORD(wParam));
      else
        return v10((WindowManagementEvents *)(v3 + 60), hWnd, 129u, wParam, HIDWORD(wParam));
    }
    else
    {
      return 0;
    }
  }
  else
  {
    WindowLongW = GetWindowLongW(hWnd, 0);
    v6 = (_DWORD *)WindowLongW;
    if ( WindowLongW )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISearchServicesProvider,CImmersiveShellComponentWithSite>::InternalAddRef(WindowLongW);
      v11 = *(int (__thiscall **)(WindowManagementEvents *__hidden, HWND, unsigned int, unsigned int, int))v6[15];
      if ( v11 == WindowManagementEvents::v_WndProc )
        v7 = WindowManagementEvents::v_WndProc((WindowManagementEvents *)(v6 + 15), hWnd, Msg, wParam, SHIDWORD(wParam));
      else
        v7 = v11((WindowManagementEvents *)(v6 + 15), hWnd, Msg, wParam, HIDWORD(wParam));
      v12 = v7;
      if ( Msg == 130 )
      {
        SetWindowLongW(hWnd, 0, 0);
        v6[16] = 0;
      }
      if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference(
              (Microsoft::WRL::Details *)v9,
              (volatile int *)HIDWORD(v9)) )
      {
        (*(void (__thiscall **)(_DWORD *, int))(v6[3] + 32))(v6 + 3, 1);
        if ( Microsoft::WRL::Details::ModuleBase::module_ )
          (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8))(
            *(_DWORD *)(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8),
            Microsoft::WRL::Details::ModuleBase::module_);
      }
      return v12;
    }
    else
    {
      return DefWindowProcW(hWnd, Msg, wParam, v9);
    }
  }
}
