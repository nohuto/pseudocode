/*
 * XREFs of s_OnDrawItem @ 0x18059962C
 * Callers:
 *     ?s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SA_NPEAUHWND__@@I_K_JPEA_NPEAW4GRID_HOW_SELECTED_FLAGS@@@Z @ 0x180598C1C (-s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SA_NPEAUHWND__@@I_K_JPEA_NPEAW4GRID_.c)
 * Callees:
 *     ?SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800348C0 (-SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     ResultFromKnownLastError @ 0x18006C45C (ResultFromKnownLastError.c)
 *     SHGetStockIconInfo @ 0x1800E12F0 (SHGetStockIconInfo.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 *     floorf_0 @ 0x18015141F (floorf_0.c)
 *     ?GetContextMenuDataForItem@ImmersiveContextMenuHelper@@YAPEAUContextMenuRenderingData@@PEAUHWND__@@_KI@Z @ 0x180597DF0 (-GetContextMenuDataForItem@ImmersiveContextMenuHelper@@YAPEAUContextMenuRenderingData@@PEAUHWND_.c)
 *     ??0CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHDC__@@@Z @ 0x180598994 (--0CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHDC__@@@Z.c)
 *     ??1CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x180598A04 (--1CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ?CheckValidity@CompatibleDC@Wrappers@WRL@Microsoft@@QEAAJXZ @ 0x180598A38 (-CheckValidity@CompatibleDC@Wrappers@WRL@Microsoft@@QEAAJXZ.c)
 *     ?MulDiv@CRect@Geometry@@SA?AU12@AEBUtagRECT@@HH@Z @ 0x180598B58 (-MulDiv@CRect@Geometry@@SA-AU12@AEBUtagRECT@@HH@Z.c)
 *     s_DrawGlyph @ 0x180598D3C (s_DrawGlyph.c)
 *     s_DrawThemeTextPPIAware @ 0x180599024 (s_DrawThemeTextPPIAware.c)
 *     ?ScaleByType@DPIToPPIHelpers@@YAHW4ScaleType@1@HPEAUHWND__@@HW4ScaleModifier@1@@Z @ 0x18059AB38 (-ScaleByType@DPIToPPIHelpers@@YAHW4ScaleType@1@HPEAUHWND__@@HW4ScaleModifier@1@@Z.c)
 */

__int64 __fastcall s_OnDrawItem(HWND hwnd, __int64 a2)
{
  int ScaleFactorForWindow; // edi
  struct ContextMenuRenderingData *ContextMenuDataForItem; // r15
  const WCHAR *v6; // rdx
  int v7; // ecx
  int v8; // ebx
  unsigned int v9; // edi
  __int64 v10; // rdx
  int v11; // ebx
  HDC v12; // rdx
  int *v13; // rsi
  HTHEME v14; // r14
  int v15; // ebx
  int v16; // edi
  int v17; // r14d
  int v18; // esi
  int v19; // eax
  __int64 v20; // r9
  __int64 v21; // rcx
  int v22; // r14d
  bool v23; // zf
  int v24; // r8d
  int v25; // r9d
  int *v26; // rax
  __int64 v27; // r9
  __int64 v28; // rcx
  int v29; // ebx
  int v30; // eax
  HDC v31; // r9
  COLORREF v32; // edx
  int v33; // eax
  __int64 v34; // r9
  __int64 v35; // rcx
  int v36; // edi
  int v37; // r8d
  int v38; // r9d
  int v39; // r8d
  int v40; // r9d
  int *v41; // rax
  __int64 v42; // r9
  __int64 v43; // rcx
  int v44; // ebx
  int v45; // eax
  int v46; // eax
  int v47; // esi
  int v48; // eax
  int v49; // r14d
  int v50; // ebx
  SHSTOCKICONID v51; // ecx
  int v52; // ebx
  void *v53; // rbx
  int v54; // eax
  int v55; // esi
  int v56; // edi
  __int64 v57; // r9
  __int64 v58; // rcx
  int v59; // r8d
  int v60; // ecx
  __int64 v61; // kr00_8
  int v62; // r8d
  int v63; // esi
  HDC v64; // rcx
  BOOL v65; // eax
  int v66; // ebx
  HDC v67; // rcx
  int v68; // esi
  int *v69; // rax
  __int64 v70; // r9
  __int64 v71; // rcx
  int v72; // ebx
  int v73; // eax
  HDC v74; // r9
  int v75; // eax
  int v76; // eax
  __int64 v77; // r9
  __int64 v78; // rcx
  int v79; // eax
  __int64 v80; // rdx
  int v81; // eax
  float v82; // xmm0_4
  HDC v83; // rdx
  __int16 pClipRect; // [rsp+28h] [rbp-D8h]
  UINT diFlags; // [rsp+40h] [rbp-C0h]
  UINT diFlagsa; // [rsp+40h] [rbp-C0h]
  char v88; // [rsp+60h] [rbp-A0h]
  int nDenominator; // [rsp+64h] [rbp-9Ch] BYREF
  int yTop; // [rsp+68h] [rbp-98h]
  int nNumerator; // [rsp+6Ch] [rbp-94h]
  HTHEME hTheme; // [rsp+70h] [rbp-90h]
  HDC hdc[2]; // [rsp+80h] [rbp-80h] BYREF
  int iStateId; // [rsp+90h] [rbp-70h]
  int v95; // [rsp+94h] [rbp-6Ch]
  int v96; // [rsp+98h] [rbp-68h] BYREF
  COLORREF pColor; // [rsp+9Ch] [rbp-64h] BYREF
  _BYTE pv[4]; // [rsp+A0h] [rbp-60h] BYREF
  int nNumber; // [rsp+A4h] [rbp-5Ch]
  int hSrc; // [rsp+A8h] [rbp-58h]
  SHSTOCKICONINFO psii; // [rsp+C0h] [rbp-40h] BYREF
  HDC pRect[2]; // [rsp+2E0h] [rbp+1E0h] BYREF
  _BYTE v103[46]; // [rsp+2F0h] [rbp+1F0h] BYREF
  __int16 v104; // [rsp+31Eh] [rbp+21Eh]
  int v105; // [rsp+320h] [rbp+220h]

  ScaleFactorForWindow = -2147418113;
  ContextMenuDataForItem = ImmersiveContextMenuHelper::GetContextMenuDataForItem(
                             hwnd,
                             *(HWND *)(a2 + 56),
                             *(_DWORD *)(a2 + 8));
  if ( ContextMenuDataForItem )
  {
    if ( MonitorFromWindow(hwnd, 2u) )
    {
      ScaleFactorForWindow = GetScaleFactorForWindow(hwnd, &v96);
      if ( ScaleFactorForWindow >= 0 )
      {
        if ( *((_BYTE *)ContextMenuDataForItem + 68) )
        {
          v6 = L"DarkMode_ImmersiveStart::Menu";
        }
        else
        {
          v6 = L"LightMode_ImmersiveStart::Menu";
          if ( !*((_BYTE *)ContextMenuDataForItem + 69) )
            v6 = L"ImmersiveStart::Menu";
        }
        hTheme = OpenThemeData(0LL, v6);
        if ( hTheme )
        {
          v7 = *((_DWORD *)ContextMenuDataForItem + 14);
          v8 = *(_DWORD *)(a2 + 16);
          yTop = v8;
          v9 = 6;
          if ( (v7 & 1) != 0 )
          {
            if ( *((_BYTE *)ContextMenuDataForItem + 69) || (v10 = 2LL, (v7 & 4) != 0) )
              v10 = 6LL;
            *(_DWORD *)(a2 + 44) += DPIToPPIHelpers::ScaleByType(
                                      *((unsigned int *)ContextMenuDataForItem + 15),
                                      v10,
                                      hwnd,
                                      *((unsigned int *)ContextMenuDataForItem + 16));
            v7 = *((_DWORD *)ContextMenuDataForItem + 14);
          }
          if ( (v7 & 2) != 0 )
          {
            if ( !*((_BYTE *)ContextMenuDataForItem + 69) && (v7 & 4) == 0 )
              v9 = 2;
            *(_DWORD *)(a2 + 52) -= DPIToPPIHelpers::ScaleByType(
                                      *((unsigned int *)ContextMenuDataForItem + 15),
                                      v9,
                                      hwnd,
                                      *((unsigned int *)ContextMenuDataForItem + 16));
          }
          if ( (v8 & 4) != 0 )
          {
            if ( (v8 & 1) != 0 && *(_QWORD *)ContextMenuDataForItem && **(_WORD **)ContextMenuDataForItem )
              v11 = 4;
            else
              v11 = 3;
          }
          else if ( (v8 & 1) == 0
                 || !*(_QWORD *)ContextMenuDataForItem
                 || (v11 = 2, !**(_WORD **)ContextMenuDataForItem) )
          {
            v11 = 1;
          }
          v12 = *(HDC *)(a2 + 32);
          v13 = (int *)(a2 + 40);
          v14 = hTheme;
          iStateId = v11;
          ScaleFactorForWindow = DrawThemeBackground(hTheme, v12, 14, v11, (LPCRECT)(a2 + 40), 0LL);
          if ( ScaleFactorForWindow < 0 )
            goto LABEL_91;
          if ( *(_QWORD *)ContextMenuDataForItem && **(_WORD **)ContextMenuDataForItem )
          {
            if ( *((_DWORD *)ContextMenuDataForItem + 6) != 2048 )
            {
              v15 = *v13;
              v16 = *(_DWORD *)(a2 + 44);
              v17 = *(_DWORD *)(a2 + 48);
              v18 = *(_DWORD *)(a2 + 52);
              v19 = DPIToPPIHelpers::ScaleByType(
                      *((unsigned int *)ContextMenuDataForItem + 15),
                      32LL,
                      hwnd,
                      *((unsigned int *)ContextMenuDataForItem + 16));
              v20 = *((unsigned int *)ContextMenuDataForItem + 16);
              v21 = *((unsigned int *)ContextMenuDataForItem + 15);
              LODWORD(hdc[0]) = v15 + v19;
              HIDWORD(hdc[0]) = v16;
              HIDWORD(hdc[1]) = v18;
              LODWORD(hdc[1]) = v17 - DPIToPPIHelpers::ScaleByType(v21, 17LL, hwnd, v20);
              v22 = iStateId;
              ScaleFactorForWindow = s_DrawThemeTextPPIAware(
                                       hTheme,
                                       (unsigned int)iStateId,
                                       (__int64)hwnd,
                                       a2,
                                       (__int64)ContextMenuDataForItem,
                                       (__m128i *)hdc);
              if ( ScaleFactorForWindow >= 0 )
              {
                v95 = *(_DWORD *)(a2 + 52) - *(_DWORD *)(a2 + 44);
                if ( (yTop & 8) != 0 && !*((_QWORD *)ContextMenuDataForItem + 5) )
                {
                  v23 = *((_DWORD *)ContextMenuDataForItem + 15) == 1;
                  *(__m128i *)pRect = _mm_load_si128((const __m128i *)&_xmm);
                  if ( v23 )
                  {
                    v24 = v96;
                    v25 = 100;
                  }
                  else
                  {
                    v25 = 96;
                    v24 = *((_DWORD *)ContextMenuDataForItem + 16);
                  }
                  v26 = Geometry::CRect::MulDiv((int *)hdc, (int *)pRect, v24, v25);
                  v27 = *((unsigned int *)ContextMenuDataForItem + 16);
                  v28 = *((unsigned int *)ContextMenuDataForItem + 15);
                  v29 = *(_DWORD *)(a2 + 44);
                  *(_OWORD *)pRect = *(_OWORD *)v26;
                  v30 = DPIToPPIHelpers::ScaleByType(v28, 16LL, hwnd, v27);
                  v31 = *(HDC *)(a2 + 32);
                  v32 = *((_DWORD *)ContextMenuDataForItem + 16);
                  v33 = v95 / 2 - v30 / 2;
                  HIDWORD(pRect[1]) += v29 + v33;
                  diFlags = *((_DWORD *)ContextMenuDataForItem + 15);
                  HIDWORD(pRect[0]) += v29 + v33;
                  pClipRect = *((_DWORD *)ContextMenuDataForItem + 6);
                  *(_OWORD *)hdc = *(_OWORD *)pRect;
                  ScaleFactorForWindow = s_DrawGlyph(
                                           hwnd,
                                           v32,
                                           hTheme,
                                           v31,
                                           11,
                                           pClipRect,
                                           v22,
                                           (tagRECT *)hdc,
                                           diFlags);
LABEL_40:
                  v14 = hTheme;
                  goto LABEL_41;
                }
                if ( *((_DWORD *)ContextMenuDataForItem + 7) != -1 )
                {
                  v23 = *((_DWORD *)ContextMenuDataForItem + 15) == 1;
                  *(__m128i *)pRect = _mm_load_si128((const __m128i *)&_xmm);
                  if ( v23 )
                  {
                    v39 = v96;
                    v40 = 100;
                  }
                  else
                  {
                    v40 = 96;
                    v39 = *((_DWORD *)ContextMenuDataForItem + 16);
                  }
                  v41 = Geometry::CRect::MulDiv((int *)hdc, (int *)pRect, v39, v40);
                  v42 = *((unsigned int *)ContextMenuDataForItem + 16);
                  v43 = *((unsigned int *)ContextMenuDataForItem + 15);
                  v44 = *(_DWORD *)(a2 + 44);
                  *(_OWORD *)pRect = *(_OWORD *)v41;
                  v45 = DPIToPPIHelpers::ScaleByType(v43, 16LL, hwnd, v42);
                  v46 = v95 / 2 - v45 / 2;
                  v47 = v44 + v46 + HIDWORD(pRect[1]);
                  v23 = *((_DWORD *)ContextMenuDataForItem + 15) == 0;
                  yTop = v44 + HIDWORD(pRect[0]) + v46;
                  if ( v23 )
                  {
                    v48 = (int)DPIToPPIHelpers::ScaleByType(
                                 0LL,
                                 16LL,
                                 hwnd,
                                 *((unsigned int *)ContextMenuDataForItem + 16))
                        / 2;
                    v49 = v48 + LODWORD(pRect[0]);
                    v50 = v48 + LODWORD(pRect[1]);
                  }
                  else
                  {
                    v50 = (int)pRect[1];
                    v49 = (int)pRect[0];
                  }
                  memset_0(&psii.cbSize + 1, 0, 0x21CuLL);
                  v51 = *((_DWORD *)ContextMenuDataForItem + 7);
                  psii.cbSize = 544;
                  v52 = v50 - v49;
                  if ( SHGetStockIconInfo(v51, (v52 < 24) + 256, &psii) >= 0 )
                  {
                    if ( DrawIconEx(*(HDC *)(a2 + 32), v49, yTop, psii.hIcon, v52, v47 - yTop, 0, 0LL, 3u) )
                    {
                      v14 = hTheme;
                      ScaleFactorForWindow = 0;
LABEL_42:
                      if ( (*((_BYTE *)ContextMenuDataForItem + 24) & 0x10) != 0 )
                      {
                        v34 = *((unsigned int *)ContextMenuDataForItem + 16);
                        v35 = *((unsigned int *)ContextMenuDataForItem + 15);
                        *(__m128i *)pRect = _mm_load_si128((const __m128i *)&_xmm);
                        v36 = *(_DWORD *)(a2 + 48) - DPIToPPIHelpers::ScaleByType(v35, 28LL, hwnd, v34);
                        if ( *((_DWORD *)ContextMenuDataForItem + 15) == 1 )
                        {
                          v37 = v96;
                          v38 = 100;
                        }
                        else
                        {
                          v37 = *((_DWORD *)ContextMenuDataForItem + 16);
                          v38 = 96;
                        }
                        v69 = Geometry::CRect::MulDiv((int *)hdc, (int *)pRect, v37, v38);
                        v70 = *((unsigned int *)ContextMenuDataForItem + 16);
                        v71 = *((unsigned int *)ContextMenuDataForItem + 15);
                        v72 = *(_DWORD *)(a2 + 44);
                        *(_OWORD *)pRect = *(_OWORD *)v69;
                        v73 = DPIToPPIHelpers::ScaleByType(v71, 16LL, hwnd, v70);
                        v74 = *(HDC *)(a2 + 32);
                        v75 = v95 / 2 - v73 / 2;
                        LODWORD(hdc[0]) = v36 + LODWORD(pRect[0]);
                        HIDWORD(hdc[1]) = v72 + HIDWORD(pRect[1]) + v75;
                        diFlagsa = *((_DWORD *)ContextMenuDataForItem + 15);
                        HIDWORD(hdc[0]) = v72 + v75 + HIDWORD(pRect[0]);
                        v76 = *((_DWORD *)ContextMenuDataForItem + 6);
                        LODWORD(hdc[1]) = v36 + LODWORD(pRect[1]);
                        ScaleFactorForWindow = s_DrawGlyph(
                                                 hwnd,
                                                 *((_DWORD *)ContextMenuDataForItem + 16),
                                                 v14,
                                                 v74,
                                                 16,
                                                 v76,
                                                 iStateId,
                                                 (tagRECT *)hdc,
                                                 diFlagsa);
                      }
                      goto LABEL_90;
                    }
                    ScaleFactorForWindow = ResultFromKnownLastError();
                  }
                  v14 = hTheme;
                  goto LABEL_41;
                }
                v53 = (void *)*((_QWORD *)ContextMenuDataForItem + 4);
                if ( !v53 && ((yTop & 8) == 0 || (v53 = (void *)*((_QWORD *)ContextMenuDataForItem + 5)) == 0LL) )
                {
                  v53 = (void *)*((_QWORD *)ContextMenuDataForItem + 6);
                  if ( !v53 )
                    goto LABEL_40;
                }
                ScaleFactorForWindow = -2147467259;
                if ( GetObjectW(v53, 32, pv) )
                {
                  Microsoft::WRL::Wrappers::CompatibleDC::CompatibleDC(
                    (Microsoft::WRL::Wrappers::CompatibleDC *)hdc,
                    *(HDC *)(a2 + 32));
                  ScaleFactorForWindow = Microsoft::WRL::Wrappers::CompatibleDC::CheckValidity((Microsoft::WRL::Wrappers::CompatibleDC *)hdc);
                  if ( ScaleFactorForWindow < 0 )
                  {
                    v14 = hTheme;
                  }
                  else
                  {
                    v54 = DPIToPPIHelpers::ScaleByType(
                            *((unsigned int *)ContextMenuDataForItem + 15),
                            16LL,
                            hwnd,
                            *((unsigned int *)ContextMenuDataForItem + 16));
                    v55 = hSrc;
                    v56 = nNumber;
                    v88 = 0;
                    if ( hSrc > v54 || nNumber > v54 )
                    {
                      nNumerator = *((_DWORD *)ContextMenuDataForItem + 16);
                      SHComputeDPI(0LL, &nDenominator, 0LL);
                      if ( nDenominator > nNumerator )
                      {
                        v88 = 1;
                        v56 = MulDiv(v56, nNumerator, nDenominator);
                        v55 = MulDiv(v55, nNumerator, nDenominator);
                      }
                    }
                    v57 = *((unsigned int *)ContextMenuDataForItem + 16);
                    v58 = *((unsigned int *)ContextMenuDataForItem + 15);
                    nDenominator = *(_DWORD *)(a2 + 44);
                    yTop = v55 + nDenominator;
                    v59 = DPIToPPIHelpers::ScaleByType(v58, 16LL, hwnd, v57);
                    if ( v59 > v56 )
                    {
                      v88 = 1;
                      v59 = 2 * v59 - v56;
                    }
                    pColor = 0;
                    v60 = (v95 - v55) / 2;
                    v61 = v59;
                    v62 = v22;
                    v14 = hTheme;
                    v63 = v60 + yTop;
                    nNumerator = v61 / 2;
                    yTop = v60 + nDenominator;
                    GetThemeColor(hTheme, 14, v62, 3803, &pColor);
                    pRect[0] = hdc[1];
                    hTheme = SelectObject(hdc[1], v53);
                    if ( GetObjectW(v53, 104, v103) == 104 && v104 == 32 && !v105 )
                    {
                      v64 = *(HDC *)(a2 + 32);
                      nDenominator = 33488896;
                      v65 = GdiAlphaBlend(
                              v64,
                              nNumerator,
                              yTop,
                              v56,
                              v63 - yTop,
                              hdc[1],
                              0,
                              0,
                              nNumber,
                              hSrc,
                              (BLENDFUNCTION)33488896);
                    }
                    else
                    {
                      v66 = yTop;
                      v67 = *(HDC *)(a2 + 32);
                      v68 = v63 - yTop;
                      if ( v88 )
                      {
                        SetStretchBltMode(v67, 3);
                        v65 = StretchBlt(
                                *(HDC *)(a2 + 32),
                                nNumerator,
                                v66,
                                v56,
                                v68,
                                hdc[1],
                                0,
                                0,
                                nNumber,
                                hSrc,
                                0xCC0020u);
                      }
                      else
                      {
                        v65 = BitBlt(v67, nNumerator, yTop, v56, v68, hdc[1], 0, 0, 0xCC0020u);
                      }
                    }
                    if ( v65 )
                      ScaleFactorForWindow = 0;
                    else
                      ScaleFactorForWindow = ResultFromKnownLastError();
                    SelectObject(pRect[0], hTheme);
                  }
                  Microsoft::WRL::Wrappers::CompatibleDC::~CompatibleDC((Microsoft::WRL::Wrappers::CompatibleDC *)hdc);
LABEL_41:
                  if ( ScaleFactorForWindow >= 0 )
                    goto LABEL_42;
LABEL_90:
                  v13 = (int *)(a2 + 40);
                  goto LABEL_91;
                }
              }
              v14 = hTheme;
              goto LABEL_90;
            }
          }
          else if ( *((_DWORD *)ContextMenuDataForItem + 6) != 2048 )
          {
LABEL_91:
            ExcludeClipRect(*(HDC *)(a2 + 32), *v13, *(_DWORD *)(a2 + 44), *(_DWORD *)(a2 + 48), *(_DWORD *)(a2 + 52));
            CloseThemeData(v14);
            return (unsigned int)ScaleFactorForWindow;
          }
          v77 = *((unsigned int *)ContextMenuDataForItem + 16);
          v78 = *((unsigned int *)ContextMenuDataForItem + 15);
          pRect[0] = *(HDC *)v13;
          pRect[1] = *(HDC *)(a2 + 48);
          v79 = DPIToPPIHelpers::ScaleByType(v78, 8LL, hwnd, v77);
          LODWORD(pRect[0]) += v79;
          LODWORD(pRect[1]) -= v79;
          if ( *((_BYTE *)ContextMenuDataForItem + 69)
            || (v80 = 7LL, (*((_BYTE *)ContextMenuDataForItem + 56) & 4) != 0) )
          {
            v80 = 9LL;
          }
          v81 = DPIToPPIHelpers::ScaleByType(
                  *((unsigned int *)ContextMenuDataForItem + 15),
                  v80,
                  hwnd,
                  *((unsigned int *)ContextMenuDataForItem + 16));
          v82 = floorf_0((double)(v81 - 5) * 0.5);
          --HIDWORD(pRect[1]);
          v83 = *(HDC *)(a2 + 32);
          HIDWORD(pRect[0]) += (int)v82;
          DrawThemeBackground(hTheme, v83, 15, v11, (LPCRECT)pRect, 0LL);
          goto LABEL_91;
        }
      }
    }
  }
  return (unsigned int)ScaleFactorForWindow;
}
