/*
 * XREFs of s_OnMeasureItem @ 0x103D6B3A
 * Callers:
 *     ?s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SG_NPAUHWND__@@IIJPA_NPAW4GRID_HOW_SELECTED_FLAGS@@@Z @ 0x103D5792 (-s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SG_NPAUHWND__@@IIJPA_NPAW4GRID_HOW_S.c)
 * Callees:
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100DC2D6 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _memset @ 0x10127BEE (_memset.c)
 *     __ftol2_sse @ 0x10153DB1 (__ftol2_sse.c)
 *     ?Close@?$HandleT@UClientDCTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QAEXXZ @ 0x1022CBCF (-Close@-$HandleT@UClientDCTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@Q.c)
 *     ?GetContextMenuDataForItem@ImmersiveContextMenuHelper@@YGPAUContextMenuRenderingData@@PAUHWND__@@KI@Z @ 0x103D4FAC (-GetContextMenuDataForItem@ImmersiveContextMenuHelper@@YGPAUContextMenuRenderingData@@PAUHWND__@.c)
 *     ??0ClientDC@Wrappers@WRL@Microsoft@@QAE@PAUHWND__@@@Z @ 0x103D5730 (--0ClientDC@Wrappers@WRL@Microsoft@@QAE@PAUHWND__@@@Z.c)
 *     ?InternalClose@ClientDC@Wrappers@WRL@Microsoft@@MAE_NXZ @ 0x103D5780 (-InternalClose@ClientDC@Wrappers@WRL@Microsoft@@MAE_NXZ.c)
 *     ?GetThemeTextExtentPPI@DPIToPPIHelpers@@YGJPAUHWND__@@W4ScaleType@1@PAIPAXPAUHDC__@@HHPBGHKPAU_DTTOPTS@@PAUtagRECT@@7@Z @ 0x103D71DB (-GetThemeTextExtentPPI@DPIToPPIHelpers@@YGJPAUHWND__@@W4ScaleType@1@PAIPAXPAUHDC__@@HHPBGHKPAU_D.c)
 *     ?ScaleByPPI@DPIToPPIHelpers@@YGHHPAUHWND__@@W4ScaleModifier@1@@Z @ 0x103D72D3 (-ScaleByPPI@DPIToPPIHelpers@@YGHHPAUHWND__@@W4ScaleModifier@1@@Z.c)
 *     ?ScaleBySpecificDPI@DPIToPPIHelpers@@YGHHHW4ScaleModifier@1@@Z @ 0x103D7338 (-ScaleBySpecificDPI@DPIToPPIHelpers@@YGHHHW4ScaleModifier@1@@Z.c)
 */

int __fastcall s_OnMeasureItem(HWND a1, int a2, char a3)
{
  int v3; // edi
  int v4; // esi
  struct ContextMenuRenderingData *ContextMenuDataForItem; // eax
  struct ContextMenuRenderingData *v6; // ebx
  const WCHAR *v7; // eax
  int v8; // eax
  HWND WindowW; // eax
  LONG WindowLongW; // eax
  signed int LastError; // eax
  bool v12; // sf
  HFONT v13; // eax
  HFONT v14; // esi
  HDC v15; // ebx
  HGDIOBJ v16; // edi
  _DWORD *v17; // ecx
  int v18; // edi
  int v19; // eax
  int v20; // eax
  int v21; // eax
  double v22; // st7
  int v23; // eax
  int v24; // eax
  int v25; // eax
  int v26; // eax
  size_t v28; // [esp-4h] [ebp-2A8h]
  int v29; // [esp-4h] [ebp-2A8h]
  int v30; // [esp-4h] [ebp-2A8h]
  int v31; // [esp-4h] [ebp-2A8h]
  HWND v32; // [esp+0h] [ebp-2A4h]
  unsigned int v33; // [esp+4h] [ebp-2A0h]
  unsigned int v34; // [esp+8h] [ebp-29Ch]
  int v35; // [esp+10h] [ebp-294h] BYREF
  int v36; // [esp+14h] [ebp-290h]
  int v37; // [esp+18h] [ebp-28Ch]
  int v38; // [esp+1Ch] [ebp-288h]
  unsigned __int8 (__thiscall **v39)(void *); // [esp+20h] [ebp-284h] BYREF
  HDC hdc; // [esp+24h] [ebp-280h]
  HTHEME hTheme; // [esp+2Ch] [ebp-278h]
  int v42; // [esp+30h] [ebp-274h]
  struct ContextMenuRenderingData *v43; // [esp+34h] [ebp-270h]
  HWND hWnd; // [esp+38h] [ebp-26Ch]
  HWND hwnd; // [esp+3Ch] [ebp-268h]
  _DWORD pvParam[56]; // [esp+40h] [ebp-264h] BYREF
  _DWORD v47[23]; // [esp+120h] [ebp-184h] BYREF
  LOGFONTW pFont; // [esp+238h] [ebp-6Ch] BYREF

  v3 = a2;
  v42 = a2;
  v4 = -2147418113;
  hwnd = a1;
  ContextMenuDataForItem = ImmersiveContextMenuHelper::GetContextMenuDataForItem(
                             *(_DWORD *)(a2 + 20),
                             a1,
                             *(ImmersiveContextMenuHelper **)(a2 + 8),
                             v32,
                             v33,
                             v34);
  v6 = ContextMenuDataForItem;
  v43 = ContextMenuDataForItem;
  if ( ContextMenuDataForItem )
  {
    if ( *((_BYTE *)ContextMenuDataForItem + 44) )
    {
      v7 = L"DarkMode_ImmersiveStart::Menu";
    }
    else
    {
      v7 = (const WCHAR *)L"LightMode_ImmersiveStart::Menu";
      if ( !*((_BYTE *)v6 + 45) )
        v7 = (const WCHAR *)L"ImmersiveStart::Menu";
    }
    hTheme = OpenThemeData(0, v7);
    if ( hTheme )
    {
      if ( !MonitorFromWindow(hwnd, 2u) )
      {
LABEL_71:
        CloseThemeData(hTheme);
        return v4;
      }
      if ( *((_DWORD *)v6 + 3) == 2048 )
      {
        if ( *((_BYTE *)v6 + 45) || (*((_BYTE *)v6 + 32) & 4) != 0 )
          v29 = 9;
        else
          v29 = 7;
        if ( *((_DWORD *)v6 + 9) == 1 )
          v8 = DPIToPPIHelpers::ScaleByPPI(v29, hwnd, 0);
        else
          v8 = DPIToPPIHelpers::ScaleBySpecificDPI(v29, *((_DWORD *)v6 + 10), 0);
        *(_DWORD *)(v3 + 16) = v8;
        goto LABEL_71;
      }
      WindowW = FindWindowW(L"#32768", 0);
      hWnd = WindowW;
      if ( !WindowW )
      {
LABEL_53:
        v24 = *((_DWORD *)v6 + 8);
        if ( (v24 & 1) != 0 )
        {
          if ( *((_BYTE *)v6 + 45) || (v24 & 4) != 0 )
            v30 = 6;
          else
            v30 = 2;
          if ( *((_DWORD *)v6 + 9) == 1 )
            v25 = DPIToPPIHelpers::ScaleByPPI(v30, hwnd, 0);
          else
            v25 = DPIToPPIHelpers::ScaleBySpecificDPI(v30, *((_DWORD *)v6 + 10), 0);
          *(_DWORD *)(v3 + 16) += v25;
          v24 = *((_DWORD *)v6 + 8);
        }
        if ( (v24 & 2) != 0 )
        {
          if ( *((_BYTE *)v6 + 45) || (v24 & 4) != 0 )
            v31 = 6;
          else
            v31 = 2;
          if ( *((_DWORD *)v6 + 9) == 1 )
            v26 = DPIToPPIHelpers::ScaleByPPI(v31, hwnd, 0);
          else
            v26 = DPIToPPIHelpers::ScaleBySpecificDPI(v31, *((_DWORD *)v6 + 10), 0);
          *(_DWORD *)(v3 + 16) += v26;
        }
        goto LABEL_71;
      }
      WindowLongW = GetWindowLongW(WindowW, -20);
      if ( a3 && (WindowLongW & 0x400000) == 0 )
        SetWindowLongW(hWnd, -20, WindowLongW | 0x400000);
      v35 = 0;
      v36 = 0;
      v37 = 0;
      v38 = 0;
      Microsoft::WRL::Wrappers::ClientDC::ClientDC((Microsoft::WRL::Wrappers::ClientDC *)&v39, hWnd);
      if ( !hdc )
      {
LABEL_52:
        v39 = (unsigned __int8 (__thiscall **)(void *))&Microsoft::WRL::Wrappers::ClientDC::`vftable';
        Microsoft::WRL::Wrappers::ClientDC::InternalClose((Microsoft::WRL::Wrappers::ClientDC *)&v39);
        hdc = 0;
        v39 = (unsigned __int8 (__thiscall **)(void *))&Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::ClientDCTraits>::`vftable';
        Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::ClientDCTraits>::Close(&v39);
        goto LABEL_53;
      }
      LODWORD(v28) = 500;
      memset(&pvParam[1], 0, v28);
      pvParam[0] = 504;
      if ( !SystemParametersInfoW(0x29u, 0x1F8u, pvParam, 0) )
      {
        LastError = GetLastError();
        v4 = LastError;
        v12 = LastError < 0;
        if ( LastError > 0 )
        {
          v4 = (unsigned __int16)LastError | 0x80070000;
          v12 = 1;
        }
        if ( v12 )
          goto LABEL_52;
        goto LABEL_26;
      }
      if ( GetThemeFont(hTheme, 0, 14, 0, 210, &pFont) < 0 )
      {
        qmemcpy(&pFont, v47, sizeof(pFont));
        v3 = v42;
      }
      else
      {
        if ( v47[0] <= 0 )
        {
          if ( v47[0] >= pFont.lfHeight )
            goto LABEL_34;
        }
        else if ( v47[0] <= pFont.lfHeight )
        {
          goto LABEL_34;
        }
        pFont.lfHeight = v47[0];
      }
LABEL_34:
      v13 = CreateFontIndirectW(&pFont);
      v14 = v13;
      if ( v13 )
      {
        v15 = hdc;
        v16 = SelectObject(hdc, v13);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(v43);
        hWnd = (HWND)DPIToPPIHelpers::GetThemeTextExtentPPI(
                       hwnd,
                       v17[9],
                       v17 + 10,
                       hTheme,
                       hdc,
                       v17,
                       1,
                       *v17,
                       v17[1],
                       36,
                       0,
                       0,
                       &v35);
        SelectObject(v15, v16);
        DeleteObject(v14);
        v4 = (int)hWnd;
        if ( (int)hWnd < 0 )
        {
          v6 = v43;
          v3 = v42;
        }
        else
        {
          hWnd = (HWND)(v38 - v36);
          if ( v38 - v36 == 13 )
            hWnd = (HWND)12;
          v6 = v43;
          v18 = v37 - v35;
          if ( *((_DWORD *)v43 + 9) == 1 )
            v19 = DPIToPPIHelpers::ScaleByPPI(93, hwnd, 0);
          else
            v19 = DPIToPPIHelpers::ScaleBySpecificDPI(93, *((_DWORD *)v43 + 10), 0);
          v20 = v18 + v19;
          v3 = v42;
          *(_DWORD *)(v42 + 12) = v20;
          if ( (*((_BYTE *)v6 + 32) & 4) != 0 )
          {
            v21 = 36;
          }
          else
          {
            if ( *((_BYTE *)v6 + 45) )
              v22 = 24.0;
            else
              v22 = 14.0;
            v21 = (int)v22;
          }
          if ( *((_DWORD *)v6 + 9) == 1 )
            v23 = DPIToPPIHelpers::ScaleByPPI(v21, hwnd, 0);
          else
            v23 = DPIToPPIHelpers::ScaleBySpecificDPI(v21, *((_DWORD *)v6 + 10), 0);
          *(_DWORD *)(v3 + 16) = (char *)hWnd + v23;
        }
        goto LABEL_52;
      }
LABEL_26:
      v4 = -2147467259;
      goto LABEL_52;
    }
  }
  return v4;
}
