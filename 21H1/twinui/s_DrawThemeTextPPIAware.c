/*
 * XREFs of s_DrawThemeTextPPIAware @ 0x103D5A9D
 * Callers:
 *     s_OnDrawItem @ 0x103D5FD5 (s_OnDrawItem.c)
 * Callees:
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100DC2D6 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _memset @ 0x10127BEE (_memset.c)
 *     ?Close@?$HandleT@UClientDCTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QAEXXZ @ 0x1022CBCF (-Close@-$HandleT@UClientDCTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@Q.c)
 *     ?InternalClose@CompatibleDC@Wrappers@WRL@Microsoft@@MAE_NXZ @ 0x1022D370 (-InternalClose@CompatibleDC@Wrappers@WRL@Microsoft@@MAE_NXZ.c)
 *     ?FindCharPosition@@YGIPBGG@Z @ 0x103D5759 (-FindCharPosition@@YGIPBGG@Z.c)
 *     ?DrawThemeTextExPPI@DPIToPPIHelpers@@YGJPAUHWND__@@W4ScaleType@1@PAIPAXPAUHDC__@@HHPBGHKPAUtagRECT@@PAU_DTTOPTS@@@Z @ 0x103D70EA (-DrawThemeTextExPPI@DPIToPPIHelpers@@YGJPAUHWND__@@W4ScaleType@1@PAIPAXPAUHDC__@@HHPBGHKPAUtagRE.c)
 *     ?GetThemeTextExtentPPI@DPIToPPIHelpers@@YGJPAUHWND__@@W4ScaleType@1@PAIPAXPAUHDC__@@HHPBGHKPAU_DTTOPTS@@PAUtagRECT@@7@Z @ 0x103D71DB (-GetThemeTextExtentPPI@DPIToPPIHelpers@@YGJPAUHWND__@@W4ScaleType@1@PAIPAXPAUHDC__@@HHPBGHKPAU_D.c)
 */

signed int __fastcall s_DrawThemeTextPPIAware(
        void *a1,
        int a2,
        int a3,
        int a4,
        __int16 **a5,
        int xoriginDest,
        int yoriginDest,
        int a8,
        int a9)
{
  HDC CompatibleDC; // ecx
  signed int v10; // eax
  signed int v11; // edi
  bool v12; // sf
  unsigned __int8 (__thiscall **v13)(void *); // eax
  signed int LastError; // eax
  bool v15; // sf
  int v16; // eax
  HFONT v17; // esi
  unsigned int v18; // eax
  int v19; // edx
  int v20; // ecx
  __int16 *v21; // edx
  signed int v22; // eax
  bool v23; // sf
  size_t v25; // [esp-4h] [ebp-340h]
  HDC v26; // [esp-4h] [ebp-340h]
  size_t v27; // [esp-4h] [ebp-340h]
  int v28; // [esp+10h] [ebp-32Ch] BYREF
  _DWORD v29[15]; // [esp+14h] [ebp-328h] BYREF
  void *ppvBits; // [esp+50h] [ebp-2ECh] BYREF
  unsigned __int8 (__thiscall **v31[2])(void *); // [esp+54h] [ebp-2E8h] BYREF
  _DWORD v32[2]; // [esp+5Ch] [ebp-2E0h] BYREF
  int v33; // [esp+64h] [ebp-2D8h]
  int v34; // [esp+68h] [ebp-2D4h]
  HDC v35; // [esp+6Ch] [ebp-2D0h]
  HGDIOBJ v36; // [esp+70h] [ebp-2CCh]
  HDC v37; // [esp+74h] [ebp-2C8h]
  HGDIOBJ h; // [esp+78h] [ebp-2C4h]
  int v39; // [esp+7Ch] [ebp-2C0h]
  int v40; // [esp+80h] [ebp-2BCh]
  __int16 *v41; // [esp+84h] [ebp-2B8h]
  __int16 *CharPosition; // [esp+88h] [ebp-2B4h]
  HTHEME hTheme; // [esp+8Ch] [ebp-2B0h]
  int v44; // [esp+90h] [ebp-2ACh]
  unsigned __int8 (__thiscall **v45)(void *); // [esp+94h] [ebp-2A8h] BYREF
  HDC hdc; // [esp+98h] [ebp-2A4h]
  BLENDFUNCTION ftn; // [esp+9Ch] [ebp-2A0h]
  _DWORD pvParam[56]; // [esp+A0h] [ebp-29Ch] BYREF
  _DWORD v49[23]; // [esp+180h] [ebp-1BCh] BYREF
  LOGFONTW pFont; // [esp+298h] [ebp-A4h] BYREF
  BITMAPINFO pbmi; // [esp+2F8h] [ebp-44h] BYREF
  _DWORD v52[2]; // [esp+324h] [ebp-18h] BYREF
  int v53; // [esp+32Ch] [ebp-10h]
  int v54; // [esp+330h] [ebp-Ch]

  v26 = *(HDC *)(a4 + 24);
  ftn = (BLENDFUNCTION)a2;
  hTheme = a1;
  v40 = a4;
  CompatibleDC = CreateCompatibleDC(v26);
  hdc = CompatibleDC;
  if ( CompatibleDC )
  {
    pbmi.bmiHeader.biWidth = a8 - xoriginDest;
    pbmi.bmiHeader.biHeight = yoriginDest - a9;
    pbmi.bmiHeader.biPlanes = 1;
    pbmi.bmiHeader.biBitCount = 32;
    pbmi.bmiHeader.biSize = 44;
    memset(&pbmi.bmiHeader.biCompression, 0, 28);
    v13 = (unsigned __int8 (__thiscall **)(void *))CreateDIBSection(CompatibleDC, &pbmi, 0, &ppvBits, 0, 0);
    v31[1] = v13;
    if ( !v13 )
    {
      v11 = -2147024882;
LABEL_42:
      v31[0] = (unsigned __int8 (__thiscall **)(void *))&Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::`vftable';
      Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::ClientDCTraits>::Close(v31);
      goto LABEL_43;
    }
    v35 = hdc;
    v36 = SelectObject(hdc, v13);
    LODWORD(v25) = 500;
    v53 = a8 - xoriginDest;
    v54 = a9 - yoriginDest;
    v52[1] = 0;
    v52[0] = 0;
    memset(&pvParam[1], 0, v25);
    pvParam[0] = 504;
    if ( !SystemParametersInfoW(0x29u, 0x1F8u, pvParam, 0) )
    {
      LastError = GetLastError();
      v11 = LastError;
      v15 = LastError < 0;
      if ( LastError > 0 )
      {
        v11 = (unsigned __int16)LastError | 0x80070000;
        v15 = 1;
      }
      if ( v15 )
        goto LABEL_41;
      goto LABEL_40;
    }
    LODWORD(v27) = 60;
    v28 = 64;
    memset(v29, 0, v27);
    v12 = GetThemeFont(hTheme, hdc, 14, 0, 210, &pFont) < 0;
    v16 = v29[0];
    if ( v12 )
    {
      qmemcpy(&pFont, v49, sizeof(pFont));
    }
    else
    {
      v16 = v29[0] | 0x40;
      v29[0] |= 0x40u;
      if ( v49[0] <= 0 )
      {
        if ( v49[0] >= pFont.lfHeight )
          goto LABEL_20;
      }
      else if ( v49[0] <= pFont.lfHeight )
      {
        goto LABEL_20;
      }
      pFont.lfHeight = v49[0];
    }
LABEL_20:
    if ( (*(_BYTE *)(v40 + 16) & 0x20) != 0 )
    {
      pFont.lfWeight = 700;
      v29[0] = v16 | 0x40;
    }
    v17 = CreateFontIndirectW(&pFont);
    if ( !v17 )
    {
LABEL_40:
      v11 = -2147467259;
      goto LABEL_41;
    }
    v11 = 0;
    v44 = 36;
    if ( !a5[12] && (*(_DWORD *)(v40 + 16) & 0x100) != 0 )
      v44 = 1048612;
    v41 = *a5;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(a5);
    v39 = (int)a5[1];
    CharPosition = (__int16 *)FindCharPosition(v41);
    v37 = hdc;
    h = SelectObject(hdc, v17);
    v18 = (unsigned int)CharPosition;
    if ( CharPosition )
    {
      v11 = ((int (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))DPIToPPIHelpers::DrawThemeTextExPPI)(
              a3,
              a5[9],
              a5 + 10,
              hTheme,
              hdc,
              a5 + 10,
              ftn,
              v41,
              CharPosition,
              v44,
              v52,
              &v28);
      v18 = (unsigned int)CharPosition;
    }
    if ( v11 >= 0 )
    {
      v19 = v39;
      if ( v18 >= v39 - 1 )
        goto LABEL_32;
      v32[0] = 0;
      v32[1] = 0;
      v33 = 0;
      v34 = 0;
      v39 = v39 - v18 - 1;
      CharPosition = &v41[v18 + 1];
      v11 = ((int (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))DPIToPPIHelpers::GetThemeTextExtentPPI)(
              a3,
              a5[9],
              a5 + 10,
              hTheme,
              hdc,
              &v28,
              ftn,
              CharPosition,
              v19 - v18 - 1,
              v44,
              &v28,
              v52,
              v32);
      if ( v11 >= 0 )
      {
        v21 = a5[9];
        v52[0] = v53 + v32[0] - v33;
        v11 = ((int (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))DPIToPPIHelpers::DrawThemeTextExPPI)(
                a3,
                v21,
                a5 + 10,
                hTheme,
                hdc,
                v20,
                ftn,
                CharPosition,
                v39,
                v44,
                v52,
                &v28);
LABEL_32:
        if ( v11 >= 0 )
        {
          *(_WORD *)&ftn.BlendOp = 0;
          *(_WORD *)&ftn.SourceConstantAlpha = 511;
          if ( GdiAlphaBlend(
                 *(HDC *)(v40 + 24),
                 xoriginDest,
                 yoriginDest,
                 a8 - xoriginDest,
                 a9 - yoriginDest,
                 hdc,
                 0,
                 0,
                 a8 - xoriginDest,
                 a9 - yoriginDest,
                 ftn) )
          {
            v11 = 0;
          }
          else
          {
            v22 = GetLastError();
            v11 = v22;
            v23 = v22 < 0;
            if ( v22 > 0 )
            {
              v11 = (unsigned __int16)v22 | 0x80070000;
              v23 = 1;
            }
            if ( !v23 )
              v11 = -2147467259;
          }
        }
      }
    }
    SelectObject(v37, h);
    DeleteObject(v17);
LABEL_41:
    SelectObject(v35, v36);
    goto LABEL_42;
  }
  v10 = GetLastError();
  v11 = v10;
  v12 = v10 < 0;
  if ( v10 > 0 )
  {
    v11 = (unsigned __int16)v10 | 0x80070000;
    v12 = 1;
  }
  if ( !v12 )
    v11 = -2147467259;
LABEL_43:
  v45 = (unsigned __int8 (__thiscall **)(void *))&Microsoft::WRL::Wrappers::CompatibleDC::`vftable';
  Microsoft::WRL::Wrappers::CompatibleDC::InternalClose((HDC *)&v45);
  hdc = 0;
  v45 = (unsigned __int8 (__thiscall **)(void *))&Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::ClientDCTraits>::`vftable';
  Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::ClientDCTraits>::Close(&v45);
  return v11;
}
