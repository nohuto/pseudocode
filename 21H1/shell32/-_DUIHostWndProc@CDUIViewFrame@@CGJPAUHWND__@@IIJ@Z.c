/*
 * XREFs of ?_DUIHostWndProc@CDUIViewFrame@@CGJPAUHWND__@@IIJ@Z @ 0x698DC320
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_OnResize@CDUIViewFrame@@AAEJJJ@Z @ 0x698DC55B (-_OnResize@CDUIViewFrame@@AAEJJJ@Z.c)
 *     ?IsColorSchemeChangeMessage@CImmersiveColor@@SG_NIJ@Z @ 0x6996C64B (-IsColorSchemeChangeMessage@CImmersiveColor@@SG_NIJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x69986587 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@details@wil@@QAEX.c)
 */

int __stdcall CDUIViewFrame::_DUIHostWndProc(HWND hWnd, UINT Msg, WPARAM wParam)
{
  LONG WindowLongW; // eax
  int v4; // ecx
  LONG v5; // edi
  int v6; // edi
  HWND v7; // eax
  HWND v8; // edi
  int v10; // esi
  void *v11; // eax
  HWND v12; // eax
  int v13; // edi
  HWND v14; // eax
  LPARAM v15; // [esp+0h] [ebp-1Ch]
  HWND v16; // [esp+10h] [ebp-Ch] BYREF
  void *ppvOut; // [esp+14h] [ebp-8h] BYREF

  WindowLongW = GetWindowLongW(hWnd, -21);
  v5 = WindowLongW;
  if ( Msg > 0x53 )
  {
    if ( Msg != 126 )
    {
      if ( Msg == 129 )
      {
        v8 = hWnd;
        SetWindowLongW(hWnd, -21, *(_DWORD *)HIDWORD(wParam));
        return DefWindowProcW(v8, Msg, wParam, v15);
      }
      if ( Msg != 783 && Msg != 785 )
        goto LABEL_11;
    }
    if ( !WindowLongW )
      goto LABEL_11;
    v13 = *(_DWORD *)(WindowLongW + 60);
    if ( !v13 )
      goto LABEL_11;
    v14 = (HWND)(*(int (__thiscall **)(int))(*(_DWORD *)v13 + 180))(v13);
    return SendMessageW(v14, Msg, wParam, v15);
  }
  else
  {
    switch ( Msg )
    {
      case 0x53u:
        if ( WindowLongW
          && IUnknown_QueryService(
               *(IUnknown **)(WindowLongW + 48),
               (const GUID *const)&SID_STopLevelBrowser,
               &_GUID_000214e2_0000_0000_c000_000000000046,
               &ppvOut) >= 0 )
        {
          if ( (*(int (__thiscall **)(_DWORD, void *, HWND *))(*(_DWORD *)ppvOut + 12))(
                 *(_DWORD *)(*(_DWORD *)ppvOut + 12),
                 ppvOut,
                 &v16) >= 0 )
            PostMessageW(v16, 0x111u, 0x7091uLL, v15);
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
        }
        goto LABEL_11;
      case 5u:
        if ( WindowLongW && *(_DWORD *)(WindowLongW + 60) )
          CDUIViewFrame::_OnResize((CDUIViewFrame *)WindowLongW, WORD2(wParam), HIWORD(HIDWORD(wParam)));
        goto LABEL_11;
      case 7u:
        if ( WindowLongW )
        {
          v11 = *(void **)(WindowLongW + 60);
          ppvOut = v11;
          if ( v11 )
          {
            if ( (*(int (__thiscall **)(void *))(*(_DWORD *)v11 + 180))(ppvOut) )
            {
              v12 = (HWND)(*(int (__thiscall **)(_DWORD))(**(_DWORD **)(v5 + 60) + 180))(*(_DWORD *)(v5 + 60));
              SetFocus(v12);
            }
          }
        }
        goto LABEL_11;
    }
    if ( Msg != 11 )
    {
      if ( Msg == 26 )
      {
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::ReportUsage(1, 0, v4);
        if ( CImmersiveColor::IsColorSchemeChangeMessage(v15, SHIDWORD(v15)) )
        {
          if ( v5 )
          {
            v6 = *(_DWORD *)(v5 + 60);
            if ( v6 )
            {
              v7 = (HWND)(*(int (__thiscall **)(int))(*(_DWORD *)v6 + 180))(v6);
              SendMessageW(v7, 0x1Au, wParam, v15);
            }
          }
        }
      }
LABEL_11:
      v8 = hWnd;
      return DefWindowProcW(v8, Msg, wParam, v15);
    }
    v8 = hWnd;
    if ( !(_DWORD)wParam )
      return DefWindowProcW(v8, Msg, wParam, v15);
    v10 = DefWindowProcW(hWnd, 0xBu, wParam, v15);
    RedrawWindow(hWnd, 0, 0, 0x485u);
    return v10;
  }
}
