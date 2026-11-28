/*
 * XREFs of s_OnDrawItem @ 0x69D04C15
 * Callers:
 *     ?s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SG_NPAUHWND__@@IIJPA_NPAW4GRID_HOW_SELECTED_FLAGS@@@Z @ 0x69D0439F (-s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SG_NPAUHWND__@@IIJPA_NPAW4GRID_HOW_S.c)
 * Callees:
 *     ?SHComputeDPI@@YGXPAUHWND__@@PAH1@Z @ 0x6994C923 (-SHComputeDPI@@YGXPAUHWND__@@PAH1@Z.c)
 *     _SHGetStockIconInfo@12 @ 0x6995F4B0 (_SHGetStockIconInfo@12.c)
 *     ?_IsEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABE_NXZ @ 0x6996C891 (-_IsEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABE_NXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __o_floor @ 0x6997CDB0 (__o_floor.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     __ftol2_sse @ 0x699A83C0 (__ftol2_sse.c)
 *     ?Close@?$HandleT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QAEXXZ @ 0x69A3CC5C (-Close@-$HandleT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QAEX.c)
 *     ?GetContextMenuDataForItem@ImmersiveContextMenuHelper@@YGPAUContextMenuRenderingData@@PAUHWND__@@KI@Z @ 0x69D03A97 (-GetContextMenuDataForItem@ImmersiveContextMenuHelper@@YGPAUContextMenuRenderingData@@PAUHWND__@.c)
 *     ?InternalClose@CompatibleDC@Wrappers@WRL@Microsoft@@MAE_NXZ @ 0x69D04320 (-InternalClose@CompatibleDC@Wrappers@WRL@Microsoft@@MAE_NXZ.c)
 *     ?MulDiv@CRect@Geometry@@SG?AU12@ABUtagRECT@@HH@Z @ 0x69D0432F (-MulDiv@CRect@Geometry@@SG-AU12@ABUtagRECT@@HH@Z.c)
 *     s_DrawGlyph @ 0x69D04475 (s_DrawGlyph.c)
 *     s_DrawThemeTextPPIAware @ 0x69D046DD (s_DrawThemeTextPPIAware.c)
 *     ?ScaleByPPI@DPIToPPIHelpers@@YGHHPAUHWND__@@W4ScaleModifier@1@@Z @ 0x69D05F03 (-ScaleByPPI@DPIToPPIHelpers@@YGHHPAUHWND__@@W4ScaleModifier@1@@Z.c)
 *     ?ScaleBySpecificDPI@DPIToPPIHelpers@@YGHHHW4ScaleModifier@1@@Z @ 0x69D05F69 (-ScaleBySpecificDPI@DPIToPPIHelpers@@YGHHHW4ScaleModifier@1@@Z.c)
 */

signed int __fastcall s_OnDrawItem(HWND a1, int a2)
{
  int v2; // edi
  signed int ScaleFactorForWindow; // esi
  struct ContextMenuRenderingData *ContextMenuDataForItem; // ebx
  const WCHAR *v5; // eax
  int v6; // ecx
  int v7; // esi
  int v8; // ecx
  int v9; // eax
  int v10; // eax
  int v11; // eax
  bool v12; // zf
  int v13; // ecx
  int v14; // edi
  HWND v15; // esi
  int v16; // eax
  int v17; // eax
  int *v18; // eax
  int v19; // ecx
  int v20; // esi
  int v21; // edi
  int v22; // eax
  int v23; // eax
  void *v24; // edx
  int *v25; // eax
  int v26; // esi
  int v27; // eax
  int v28; // eax
  int v29; // eax
  int v30; // esi
  int v31; // esi
  signed int v32; // eax
  bool v33; // sf
  void *v34; // eax
  signed int v35; // eax
  bool v36; // sf
  int v37; // eax
  int v38; // edx
  int v39; // ecx
  int v40; // ecx
  BOOL v41; // eax
  signed int LastError; // eax
  bool v43; // sf
  int v44; // eax
  int v45; // eax
  int *v46; // eax
  int v47; // ecx
  int v48; // esi
  int v49; // edi
  int v50; // eax
  int v51; // eax
  void *v52; // edx
  int v53; // eax
  int v54; // eax
  HDC v56; // [esp-Ch] [ebp-39Ch]
  int v57; // [esp-Ch] [ebp-39Ch]
  int v58; // [esp-Ch] [ebp-39Ch]
  tagRECT v59; // [esp-8h] [ebp-398h]
  tagRECT v60; // [esp-8h] [ebp-398h]
  int X; // [esp+0h] [ebp-390h]
  size_t X_4; // [esp+4h] [ebp-38Ch]
  int X_4a; // [esp+4h] [ebp-38Ch]
  HDC X_4c; // [esp+4h] [ebp-38Ch]
  int X_4b; // [esp+4h] [ebp-38Ch]
  HWND v66; // [esp+8h] [ebp-388h]
  unsigned int v67; // [esp+Ch] [ebp-384h]
  int *v68; // [esp+Ch] [ebp-384h]
  unsigned int v69; // [esp+10h] [ebp-380h]
  int v70[4]; // [esp+18h] [ebp-378h] BYREF
  int v71[4]; // [esp+28h] [ebp-368h] BYREF
  int v72[4]; // [esp+38h] [ebp-358h] BYREF
  int v73[4]; // [esp+48h] [ebp-348h] BYREF
  int v74[4]; // [esp+58h] [ebp-338h] BYREF
  int v75[4]; // [esp+68h] [ebp-328h] BYREF
  _BYTE pv[4]; // [esp+78h] [ebp-318h] BYREF
  int wSrc; // [esp+7Ch] [ebp-314h]
  int hSrc; // [esp+80h] [ebp-310h]
  double v79; // [esp+90h] [ebp-300h]
  LONG v80; // [esp+98h] [ebp-2F8h] BYREF
  int v81; // [esp+9Ch] [ebp-2F4h]
  __int64 v82; // [esp+A0h] [ebp-2F0h]
  int v83; // [esp+A8h] [ebp-2E8h] BYREF
  int v84; // [esp+ACh] [ebp-2E4h]
  int v85; // [esp+B0h] [ebp-2E0h]
  int v86; // [esp+B4h] [ebp-2DCh]
  HDC v87; // [esp+B8h] [ebp-2D8h]
  int v88; // [esp+BCh] [ebp-2D4h] BYREF
  LONG v89; // [esp+C0h] [ebp-2D0h] BYREF
  int v90; // [esp+C4h] [ebp-2CCh]
  __int64 v91; // [esp+C8h] [ebp-2C8h]
  int v92; // [esp+D0h] [ebp-2C0h]
  unsigned __int8 (__thiscall **v93)(void *); // [esp+D4h] [ebp-2BCh] BYREF
  HDC hdc; // [esp+D8h] [ebp-2B8h]
  int v95; // [esp+DCh] [ebp-2B4h]
  int nNumber; // [esp+E0h] [ebp-2B0h]
  HTHEME hTheme; // [esp+E4h] [ebp-2ACh]
  int iStateId; // [esp+E8h] [ebp-2A8h]
  int hDest; // [esp+ECh] [ebp-2A4h]
  COLORREF pColor; // [esp+F0h] [ebp-2A0h] BYREF
  int yTop; // [esp+F4h] [ebp-29Ch]
  int xLeft; // [esp+F8h] [ebp-298h]
  char v103; // [esp+FFh] [ebp-291h]
  int nDenominator; // [esp+100h] [ebp-290h] BYREF
  HWND hwnd; // [esp+104h] [ebp-28Ch]
  SHSTOCKICONINFO psii; // [esp+108h] [ebp-288h] BYREF
  _BYTE v107[38]; // [esp+320h] [ebp-70h] BYREF
  __int16 v108; // [esp+346h] [ebp-4Ah]
  int v109; // [esp+348h] [ebp-48h]
  RECT pRect; // [esp+37Ch] [ebp-14h] BYREF

  v2 = a2;
  v95 = a2;
  ScaleFactorForWindow = -2147418113;
  hwnd = a1;
  ContextMenuDataForItem = ImmersiveContextMenuHelper::GetContextMenuDataForItem(
                             *(_DWORD *)(a2 + 44),
                             a1,
                             *(ImmersiveContextMenuHelper **)(a2 + 8),
                             v66,
                             v67,
                             v69);
  if ( ContextMenuDataForItem )
  {
    iStateId = 2;
    if ( MonitorFromWindow(hwnd, 2u) )
    {
      ScaleFactorForWindow = GetScaleFactorForWindow(hwnd, &v88);
      if ( ScaleFactorForWindow >= 0 )
      {
        if ( *((_BYTE *)ContextMenuDataForItem + 44) )
        {
          v5 = L"DarkMode_ImmersiveStart::Menu";
        }
        else
        {
          v5 = L"LightMode_ImmersiveStart::Menu";
          if ( !*((_BYTE *)ContextMenuDataForItem + 45) )
            v5 = L"ImmersiveStart::Menu";
        }
        hTheme = OpenThemeData(0, v5);
        if ( hTheme )
        {
          v6 = *((_DWORD *)ContextMenuDataForItem + 8);
          yTop = *(_DWORD *)(v2 + 16);
          v7 = 6;
          if ( (v6 & 1) != 0 )
          {
            if ( *((_BYTE *)ContextMenuDataForItem + 45) || (v6 & 4) != 0 )
              v8 = 6;
            else
              v8 = 2;
            if ( *((_DWORD *)ContextMenuDataForItem + 9) == 1 )
              v9 = DPIToPPIHelpers::ScaleByPPI(v8, hwnd, 0);
            else
              v9 = DPIToPPIHelpers::ScaleBySpecificDPI(v8, *((_DWORD *)ContextMenuDataForItem + 10), 0);
            *(_DWORD *)(v2 + 32) += v9;
            v6 = *((_DWORD *)ContextMenuDataForItem + 8);
          }
          if ( (v6 & 2) != 0 )
          {
            if ( !*((_BYTE *)ContextMenuDataForItem + 45) && (v6 & 4) == 0 )
              v7 = 2;
            if ( *((_DWORD *)ContextMenuDataForItem + 9) == 1 )
              v10 = DPIToPPIHelpers::ScaleByPPI(v7, hwnd, 0);
            else
              v10 = DPIToPPIHelpers::ScaleBySpecificDPI(v7, *((_DWORD *)ContextMenuDataForItem + 10), 0);
            *(_DWORD *)(v2 + 40) -= v10;
          }
          if ( (yTop & 4) != 0 )
          {
            if ( (yTop & 1) == 0
              || Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty(ContextMenuDataForItem) )
            {
              X_4a = 3;
            }
            else
            {
              X_4a = 4;
            }
            v11 = X_4a;
          }
          else
          {
            if ( (yTop & 1) != 0
              && !Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty(ContextMenuDataForItem) )
            {
              v11 = 2;
              goto LABEL_37;
            }
            v11 = 1;
          }
          iStateId = v11;
LABEL_37:
          v56 = *(HDC *)(v2 + 24);
          nDenominator = v2 + 28;
          ScaleFactorForWindow = DrawThemeBackground(hTheme, v56, 14, v11, (LPCRECT)(v2 + 28), 0);
          if ( ScaleFactorForWindow < 0 )
            goto LABEL_136;
          if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty(ContextMenuDataForItem) )
          {
            if ( *((_DWORD *)ContextMenuDataForItem + 3) != 2048 )
              goto LABEL_136;
          }
          else if ( *((_DWORD *)ContextMenuDataForItem + 3) != 2048 )
          {
            v12 = *((_DWORD *)ContextMenuDataForItem + 9) == 1;
            v13 = nDenominator;
            v14 = *(_DWORD *)(nDenominator + 8);
            nDenominator = *(_DWORD *)nDenominator;
            pRect.top = *(_DWORD *)(v13 + 4);
            pRect.bottom = *(_DWORD *)(v13 + 12);
            if ( v12 )
            {
              v15 = hwnd;
              v16 = DPIToPPIHelpers::ScaleByPPI(32, hwnd, 0);
            }
            else
            {
              v16 = DPIToPPIHelpers::ScaleBySpecificDPI(32, *((_DWORD *)ContextMenuDataForItem + 10), 0);
              v15 = hwnd;
            }
            v12 = *((_DWORD *)ContextMenuDataForItem + 9) == 1;
            pRect.left = nDenominator + v16;
            if ( v12 )
              v17 = DPIToPPIHelpers::ScaleByPPI(17, v15, 0);
            else
              v17 = DPIToPPIHelpers::ScaleBySpecificDPI(17, *((_DWORD *)ContextMenuDataForItem + 10), 0);
            pRect.right = v14 - v17;
            X = v14 - v17;
            v2 = v95;
            ScaleFactorForWindow = s_DrawThemeTextPPIAware(
                                     hTheme,
                                     iStateId,
                                     (int)hwnd,
                                     v95,
                                     (__int16 **)ContextMenuDataForItem,
                                     pRect.left,
                                     pRect.top,
                                     X,
                                     pRect.bottom);
            pColor = ScaleFactorForWindow;
            if ( ScaleFactorForWindow < 0 )
              goto LABEL_136;
            v92 = *(_DWORD *)(v2 + 40) - *(_DWORD *)(v2 + 32);
            if ( (yTop & 8) == 0 || *((_DWORD *)ContextMenuDataForItem + 6) )
            {
              if ( *((_DWORD *)ContextMenuDataForItem + 4) == -1 )
              {
                v34 = (void *)*((_DWORD *)ContextMenuDataForItem + 5);
                xLeft = (int)v34;
                if ( v34
                  || (yTop & 8) != 0 && (v34 = (void *)*((_DWORD *)ContextMenuDataForItem + 6), (xLeft = (int)v34) != 0)
                  || (v34 = (void *)*((_DWORD *)ContextMenuDataForItem + 7), (xLeft = (int)v34) != 0) )
                {
                  ScaleFactorForWindow = -2147467259;
                  if ( !GetObjectW(v34, 24, pv) )
                    goto LABEL_136;
                  X_4c = *(HDC *)(v2 + 24);
                  hdc = 0;
                  hdc = CreateCompatibleDC(X_4c);
                  if ( hdc )
                  {
                    if ( *((_DWORD *)ContextMenuDataForItem + 9) == 1 )
                      v37 = DPIToPPIHelpers::ScaleByPPI(16, hwnd, 0);
                    else
                      v37 = DPIToPPIHelpers::ScaleBySpecificDPI(16, *((_DWORD *)ContextMenuDataForItem + 10), 0);
                    v38 = hSrc;
                    hDest = hSrc;
                    nNumber = wSrc;
                    v103 = 0;
                    if ( hSrc > v37 || wSrc > v37 )
                    {
                      yTop = *((_DWORD *)ContextMenuDataForItem + 10);
                      SHComputeDPI(&nDenominator, 0, 0, (int *)HIDWORD(X_4), v68);
                      if ( nDenominator <= yTop )
                      {
                        v38 = hDest;
                      }
                      else
                      {
                        v103 = 1;
                        nNumber = MulDiv(nNumber, yTop, nDenominator);
                        v38 = MulDiv(hDest, yTop, nDenominator);
                        hDest = v38;
                      }
                    }
                    HIDWORD(v79) = *(_DWORD *)(v2 + 32);
                    v12 = *((_DWORD *)ContextMenuDataForItem + 9) == 1;
                    v87 = (HDC)(v38 + HIDWORD(v79));
                    if ( v12 )
                      v39 = DPIToPPIHelpers::ScaleByPPI(16, hwnd, 0);
                    else
                      v39 = DPIToPPIHelpers::ScaleBySpecificDPI(16, *((_DWORD *)ContextMenuDataForItem + 10), 0);
                    nDenominator = v39;
                    if ( v39 > nNumber )
                    {
                      v103 = 1;
                      nDenominator = 2 * v39 - nNumber;
                    }
                    *(float *)&pColor = 0.0;
                    v40 = (v92 - hDest) / 2;
                    yTop = nDenominator / 2;
                    hDest = (int)v87 + v40;
                    nDenominator = v40 + HIDWORD(v79);
                    GetThemeColor(hTheme, 14, iStateId, 3803, &pColor);
                    v87 = hdc;
                    HIDWORD(v79) = SelectObject(hdc, (HGDIOBJ)xLeft);
                    if ( GetObjectW((HANDLE)xLeft, 84, v107) == 84 && v108 == 32 && !v109 )
                    {
                      xLeft = 33488896;
                      v41 = GdiAlphaBlend(
                              *(HDC *)(v2 + 24),
                              yTop,
                              nDenominator,
                              nNumber,
                              hDest - nDenominator,
                              hdc,
                              0,
                              0,
                              wSrc,
                              hSrc,
                              (BLENDFUNCTION)33488896);
                    }
                    else
                    {
                      v44 = hDest - nDenominator;
                      hDest -= nDenominator;
                      if ( v103 )
                      {
                        SetStretchBltMode(*(HDC *)(v2 + 24), 3);
                        v41 = StretchBlt(
                                *(HDC *)(v2 + 24),
                                yTop,
                                nDenominator,
                                nNumber,
                                hDest,
                                hdc,
                                0,
                                0,
                                wSrc,
                                hSrc,
                                0xCC0020u);
                      }
                      else
                      {
                        v41 = BitBlt(*(HDC *)(v2 + 24), yTop, nDenominator, nNumber, v44, hdc, 0, 0, 0xCC0020u);
                      }
                    }
                    if ( v41 )
                    {
                      ScaleFactorForWindow = 0;
                    }
                    else
                    {
                      LastError = GetLastError();
                      v43 = LastError < 0;
                      if ( LastError > 0 )
                      {
                        LastError = (unsigned __int16)LastError | 0x80070000;
                        v43 = LastError < 0;
                      }
                      if ( v43 )
                        ScaleFactorForWindow = LastError;
                    }
                    SelectObject(v87, (HGDIOBJ)HIDWORD(v79));
                  }
                  else
                  {
                    v35 = GetLastError();
                    v36 = v35 < 0;
                    if ( v35 > 0 )
                    {
                      v35 = (unsigned __int16)v35 | 0x80070000;
                      v36 = v35 < 0;
                    }
                    if ( v36 )
                      ScaleFactorForWindow = v35;
                  }
                  v93 = (unsigned __int8 (__thiscall **)(void *))&Microsoft::WRL::Wrappers::CompatibleDC::`vftable';
                  Microsoft::WRL::Wrappers::CompatibleDC::InternalClose((HDC *)&v93);
                  hdc = 0;
                  v93 = (unsigned __int8 (__thiscall **)(void *))&Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::ClientDCTraits>::`vftable';
                  Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::MutexTraits>::Close(&v93);
                }
              }
              else
              {
                v84 = 0;
                v12 = *((_DWORD *)ContextMenuDataForItem + 9) == 1;
                v85 = 24;
                v83 = 8;
                v86 = 16;
                if ( v12 )
                  v25 = Geometry::CRect::MulDiv(v73, &v83, v88, 100);
                else
                  v25 = Geometry::CRect::MulDiv(v72, &v83, *((_DWORD *)ContextMenuDataForItem + 10), 96);
                v83 = *v25;
                v84 = v25[1];
                v85 = v25[2];
                v86 = v25[3];
                v2 = v95;
                v26 = *(_DWORD *)(v95 + 32) + v86;
                v12 = *((_DWORD *)ContextMenuDataForItem + 9) == 1;
                yTop = *(_DWORD *)(v95 + 32) + v84;
                if ( v12 )
                  v27 = DPIToPPIHelpers::ScaleByPPI(16, hwnd, 0);
                else
                  v27 = DPIToPPIHelpers::ScaleBySpecificDPI(16, *((_DWORD *)ContextMenuDataForItem + 10), 0);
                v28 = v92 / 2 - v27 / 2;
                v12 = *((_DWORD *)ContextMenuDataForItem + 9) == 0;
                nDenominator = v28 + v26;
                yTop += v28;
                if ( v12 )
                {
                  v29 = DPIToPPIHelpers::ScaleBySpecificDPI(16, *((_DWORD *)ContextMenuDataForItem + 10), 0) / 2;
                  v30 = v29 + v85;
                  xLeft = v29 + v83;
                }
                else
                {
                  v30 = v85;
                  xLeft = v83;
                }
                LODWORD(X_4) = 532;
                memset(&psii.hIcon, 0, X_4);
                v31 = v30 - xLeft;
                psii.cbSize = 536;
                if ( SHGetStockIconInfo(*((SHSTOCKICONID *)ContextMenuDataForItem + 4), (v31 < 24) + 256, &psii) < 0 )
                {
                  ScaleFactorForWindow = pColor;
                }
                else
                {
                  if ( DrawIconEx(*(HDC *)(v2 + 24), xLeft, yTop, psii.hIcon, v31, nDenominator - yTop, 0, 0, 3u) )
                  {
                    ScaleFactorForWindow = 0;
                    goto LABEL_113;
                  }
                  v32 = GetLastError();
                  ScaleFactorForWindow = v32;
                  v33 = v32 < 0;
                  if ( v32 > 0 )
                  {
                    ScaleFactorForWindow = (unsigned __int16)v32 | 0x80070000;
                    v33 = 1;
                  }
                  if ( !v33 )
                  {
                    ScaleFactorForWindow = -2147467259;
                    goto LABEL_136;
                  }
                }
              }
            }
            else
            {
              v81 = 0;
              v12 = *((_DWORD *)ContextMenuDataForItem + 9) == 1;
              v82 = 0x1000000018LL;
              v80 = 8;
              if ( v12 )
                v18 = Geometry::CRect::MulDiv(v75, &v80, v88, 100);
              else
                v18 = Geometry::CRect::MulDiv(v74, &v80, *((_DWORD *)ContextMenuDataForItem + 10), 96);
              v19 = *(_DWORD *)(v95 + 32);
              v80 = *v18;
              v81 = v18[1];
              v82 = *((_QWORD *)v18 + 1);
              v20 = v19 + HIDWORD(v82);
              v21 = v19 + v81;
              if ( *((_DWORD *)ContextMenuDataForItem + 9) == 1 )
                v22 = DPIToPPIHelpers::ScaleByPPI(16, hwnd, 0);
              else
                v22 = DPIToPPIHelpers::ScaleBySpecificDPI(16, *((_DWORD *)ContextMenuDataForItem + 10), 0);
              v23 = v92 / 2 - v22 / 2;
              v24 = (void *)*((_DWORD *)ContextMenuDataForItem + 10);
              HIDWORD(v82) = v23 + v20;
              v57 = *((_DWORD *)ContextMenuDataForItem + 9);
              v81 = v21 + v23;
              v59.left = v80;
              v59.top = v21 + v23;
              *(_QWORD *)&v59.right = v82;
              v2 = v95;
              ScaleFactorForWindow = s_DrawGlyph(
                                       (COLORREF)hwnd,
                                       v24,
                                       hTheme,
                                       *(HDC *)(v95 + 24),
                                       11,
                                       *((_DWORD *)ContextMenuDataForItem + 3),
                                       iStateId,
                                       v57,
                                       v59);
            }
            if ( ScaleFactorForWindow >= 0 )
            {
LABEL_113:
              if ( (*((_BYTE *)ContextMenuDataForItem + 12) & 0x10) != 0 )
              {
                v90 = 0;
                v12 = *((_DWORD *)ContextMenuDataForItem + 9) == 1;
                v89 = 8;
                v91 = 0x1000000018LL;
                if ( v12 )
                  v45 = DPIToPPIHelpers::ScaleByPPI(28, hwnd, 0);
                else
                  v45 = DPIToPPIHelpers::ScaleBySpecificDPI(28, *((_DWORD *)ContextMenuDataForItem + 10), 0);
                v12 = *((_DWORD *)ContextMenuDataForItem + 9) == 1;
                pColor = *(_DWORD *)(v2 + 36) - v45;
                if ( v12 )
                  v46 = Geometry::CRect::MulDiv(v71, &v89, v88, 100);
                else
                  v46 = Geometry::CRect::MulDiv(v70, &v89, *((_DWORD *)ContextMenuDataForItem + 10), 96);
                v47 = *(_DWORD *)(v95 + 32);
                v89 = *v46;
                v90 = v46[1];
                v91 = *((_QWORD *)v46 + 1);
                v48 = v47 + HIDWORD(v91);
                v89 += pColor;
                v49 = v47 + v90;
                LODWORD(v91) = pColor + v91;
                if ( *((_DWORD *)ContextMenuDataForItem + 9) == 1 )
                  v50 = DPIToPPIHelpers::ScaleByPPI(16, hwnd, 0);
                else
                  v50 = DPIToPPIHelpers::ScaleBySpecificDPI(16, *((_DWORD *)ContextMenuDataForItem + 10), 0);
                v51 = v92 / 2 - v50 / 2;
                v52 = (void *)*((_DWORD *)ContextMenuDataForItem + 10);
                HIDWORD(v91) = v51 + v48;
                v58 = *((_DWORD *)ContextMenuDataForItem + 9);
                v90 = v49 + v51;
                v60.left = v89;
                v60.top = v49 + v51;
                *(_QWORD *)&v60.right = v91;
                v2 = v95;
                ScaleFactorForWindow = s_DrawGlyph(
                                         (COLORREF)hwnd,
                                         v52,
                                         hTheme,
                                         *(HDC *)(v95 + 24),
                                         16,
                                         *((_DWORD *)ContextMenuDataForItem + 3),
                                         iStateId,
                                         v58,
                                         v60);
              }
            }
LABEL_136:
            ExcludeClipRect(
              *(HDC *)(v2 + 24),
              *(_DWORD *)(v2 + 28),
              *(_DWORD *)(v2 + 32),
              *(_DWORD *)(v2 + 36),
              *(_DWORD *)(v2 + 40));
            CloseThemeData(hTheme);
            return ScaleFactorForWindow;
          }
          v12 = *((_DWORD *)ContextMenuDataForItem + 9) == 1;
          pRect = *(RECT *)(v2 + 28);
          if ( v12 )
            v53 = DPIToPPIHelpers::ScaleByPPI(8, hwnd, 0);
          else
            v53 = DPIToPPIHelpers::ScaleBySpecificDPI(8, *((_DWORD *)ContextMenuDataForItem + 10), 0);
          pRect.left += v53;
          pRect.right -= v53;
          if ( *((_BYTE *)ContextMenuDataForItem + 45) || (*((_BYTE *)ContextMenuDataForItem + 32) & 4) != 0 )
            X_4b = 9;
          else
            X_4b = 7;
          if ( *((_DWORD *)ContextMenuDataForItem + 9) == 1 )
            v54 = DPIToPPIHelpers::ScaleByPPI(X_4b, hwnd, 0);
          else
            v54 = DPIToPPIHelpers::ScaleBySpecificDPI(X_4b, *((_DWORD *)ContextMenuDataForItem + 10), 0);
          v79 = (double)(unsigned int)(v54 - 5);
          *(float *)&pColor = v79 * 0.5;
          *(float *)&pColor = _o_floor(*(float *)&pColor);
          pRect.top += (int)*(float *)&pColor;
          --pRect.bottom;
          DrawThemeBackground(hTheme, *(HDC *)(v2 + 24), 15, iStateId, &pRect, 0);
          goto LABEL_136;
        }
      }
    }
  }
  return ScaleFactorForWindow;
}
