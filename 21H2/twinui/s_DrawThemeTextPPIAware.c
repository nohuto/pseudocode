/*
 * XREFs of s_DrawThemeTextPPIAware @ 0x1804043C8
 * Callers:
 *     s_OnDrawItem @ 0x1804049E4 (s_OnDrawItem.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18002AD38 (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     memset_0 @ 0x1800BA8F1 (memset_0.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x1800D0FB4 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ??0CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHDC__@@@Z @ 0x1801E984C (--0CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHDC__@@@Z.c)
 *     ??1CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1801E9A08 (--1CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ?CheckValidity@CompatibleDC@Wrappers@WRL@Microsoft@@QEAAJXZ @ 0x1801EA5FC (-CheckValidity@CompatibleDC@Wrappers@WRL@Microsoft@@QEAAJXZ.c)
 *     ?InternalClose@?$HandleT@UHBITMAPTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@MEAA_NXZ @ 0x1801EAEE0 (-InternalClose@-$HandleT@UHBITMAPTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Micro.c)
 *     ?DrawThemeTextExPPI@DPIToPPIHelpers@@YAJPEAUHWND__@@W4ScaleType@1@PEAIPEAXPEAUHDC__@@HHPEBGHKPEAUtagRECT@@PEAU_DTTOPTS@@@Z @ 0x180405B8C (-DrawThemeTextExPPI@DPIToPPIHelpers@@YAJPEAUHWND__@@W4ScaleType@1@PEAIPEAXPEAUHDC__@@HHPEBGHKPEA.c)
 *     ?GetThemeTextExtentPPI@DPIToPPIHelpers@@YAJPEAUHWND__@@W4ScaleType@1@PEAIPEAXPEAUHDC__@@HHPEBGHKPEAU_DTTOPTS@@PEAUtagRECT@@7@Z @ 0x180405CC4 (-GetThemeTextExtentPPI@DPIToPPIHelpers@@YAJPEAUHWND__@@W4ScaleType@1@PEAIPEAXPEAUHDC__@@HHPEBGHK.c)
 */

__int64 __fastcall s_DrawThemeTextPPIAware(HTHEME hTheme, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __m128i *a6)
{
  HDC v8; // rdx
  signed int Error; // edi
  __int32 v10; // ecx
  int v11; // r15d
  int v12; // edi
  HBITMAP v13; // rax
  HGDIOBJ v14; // rax
  __m128i v15; // xmm0
  int v16; // ecx
  int v17; // eax
  HFONT v18; // rbx
  __int64 v19; // rsi
  __int16 *v20; // r12
  __int16 v21; // ax
  __int16 *v22; // rcx
  unsigned int v23; // r14d
  __int64 v24; // rdx
  __int64 v25; // r8
  __int64 v26; // rdx
  HTHEME v27; // r12
  __int64 v28; // rdx
  signed int LastError; // eax
  char v31[8]; // [rsp+78h] [rbp-88h] BYREF
  HDC hdc; // [rsp+80h] [rbp-80h]
  __int32 v33; // [rsp+88h] [rbp-78h]
  int yoriginDest; // [rsp+8Ch] [rbp-74h]
  int wDest; // [rsp+90h] [rbp-70h]
  int xoriginDest; // [rsp+94h] [rbp-6Ch]
  __int64 v37; // [rsp+98h] [rbp-68h]
  HTHEME v38; // [rsp+A0h] [rbp-60h]
  __int64 v39; // [rsp+A8h] [rbp-58h]
  HGDIOBJ h; // [rsp+B0h] [rbp-50h]
  HDC v41; // [rsp+B8h] [rbp-48h]
  HGDIOBJ v42; // [rsp+C0h] [rbp-40h]
  HDC v43; // [rsp+C8h] [rbp-38h]
  __int128 v44; // [rsp+D0h] [rbp-30h]
  void **v45; // [rsp+E0h] [rbp-20h] BYREF
  HBITMAP v46; // [rsp+E8h] [rbp-18h]
  void *ppvBits; // [rsp+F0h] [rbp-10h] BYREF
  int v48; // [rsp+100h] [rbp+0h]
  int v49[19]; // [rsp+104h] [rbp+4h] BYREF
  int v50; // [rsp+150h] [rbp+50h]
  int v51; // [rsp+154h] [rbp+54h]
  int v52; // [rsp+158h] [rbp+58h]
  int v53; // [rsp+15Ch] [rbp+5Ch]
  BITMAPINFO pbmi; // [rsp+160h] [rbp+60h] BYREF
  LOGFONTW pFont; // [rsp+190h] [rbp+90h] BYREF
  int pvParam; // [rsp+1F0h] [rbp+F0h] BYREF
  char v57[220]; // [rsp+1F4h] [rbp+F4h] BYREF
  LOGFONTW v58; // [rsp+2D0h] [rbp+1D0h]

  v8 = *(HDC *)(a4 + 32);
  v38 = hTheme;
  v39 = a4;
  v37 = a3;
  Microsoft::WRL::Wrappers::CompatibleDC::CompatibleDC((Microsoft::WRL::Wrappers::CompatibleDC *)v31, v8);
  Error = Microsoft::WRL::Wrappers::CompatibleDC::CheckValidity((Microsoft::WRL::Wrappers::CompatibleDC *)v31);
  if ( Error < 0 )
    goto LABEL_44;
  v10 = a6->m128i_i32[3];
  v11 = a6->m128i_i32[0];
  v12 = a6->m128i_i32[1];
  wDest = a6->m128i_i32[2] - a6->m128i_i32[0];
  pbmi.bmiHeader.biWidth = wDest;
  v33 = v10;
  pbmi.bmiHeader.biHeight = v12 - v10;
  memset(&pbmi.bmiHeader.biSizeImage, 0, 24);
  pbmi.bmiHeader.biSize = 44;
  xoriginDest = v11;
  yoriginDest = v12;
  *(_QWORD *)&pbmi.bmiHeader.biPlanes = 2097153LL;
  v13 = CreateDIBSection(hdc, &pbmi, 0, &ppvBits, 0LL, 0);
  v46 = v13;
  if ( v13 )
  {
    v43 = hdc;
    v14 = SelectObject(hdc, v13);
    v15 = *a6;
    v16 = _mm_cvtsi128_si32(*a6);
    v52 = a6->m128i_i64[1] - v11;
    v53 = v15.m128i_i32[3] - v12;
    v51 = v15.m128i_i32[1] - v12;
    v50 = v16 - v11;
    v42 = v14;
    memset_0(v57, 0, 0x1F4uLL);
    pvParam = 504;
    if ( !SystemParametersInfoW(0x29u, 0x1F8u, &pvParam, 0) )
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
        goto LABEL_38;
    }
    v48 = 72;
    memset_0(v49, 0, 0x44uLL);
    if ( GetThemeFont(hTheme, hdc, 14, 0, 210, &pFont) < 0 )
    {
      pFont = v58;
      v17 = v49[0];
    }
    else
    {
      v17 = v49[0] | 0x40;
      v49[0] |= 0x40u;
      if ( v58.lfHeight <= 0 )
      {
        if ( v58.lfHeight >= pFont.lfHeight )
          goto LABEL_13;
      }
      else if ( v58.lfHeight <= pFont.lfHeight )
      {
        goto LABEL_13;
      }
      pFont.lfHeight = v58.lfHeight;
    }
LABEL_13:
    if ( (*(_BYTE *)(a4 + 16) & 0x20) != 0 )
    {
      pFont.lfWeight = 700;
      v49[0] = v17 | 0x40;
    }
    v18 = CreateFontIndirectW(&pFont);
    if ( !v18 )
    {
      Error = -2147467259;
      goto LABEL_38;
    }
    Error = 0;
    v19 = *(_QWORD *)(a5 + 8);
    v20 = *(__int16 **)a5;
    if ( v19 == -1 )
    {
      if ( v20 )
      {
        do
          ++v19;
        while ( v20[v19] );
      }
      else
      {
        v19 = 0LL;
      }
      *(_QWORD *)(a5 + 8) = v19;
    }
    v21 = *v20;
    v22 = v20;
    v23 = 0;
    while ( v21 && v21 != 9 )
    {
      ++v22;
      ++v23;
      v21 = *v22;
    }
    v41 = hdc;
    h = SelectObject(hdc, v18);
    v24 = a5 + 64;
    if ( v23 )
    {
      Error = DPIToPPIHelpers::DrawThemeTextExPPI(v37, *(unsigned int *)(a5 + 60), a5 + 64, v38, hdc);
      v24 = a5 + 64;
    }
    if ( Error >= 0 )
    {
      if ( v23 >= (unsigned __int64)(v19 - 1) )
        goto LABEL_32;
      v25 = v24;
      v26 = *(unsigned int *)(a5 + 60);
      v27 = v38;
      v44 = 0LL;
      Error = DPIToPPIHelpers::GetThemeTextExtentPPI(v37, v26, v25, v38, hdc);
      if ( Error >= 0 )
      {
        v28 = *(unsigned int *)(a5 + 60);
        v50 = v52 + v44 - DWORD2(v44);
        Error = DPIToPPIHelpers::DrawThemeTextExPPI(v37, v28, a5 + 64, v27, hdc);
LABEL_32:
        if ( Error >= 0 )
        {
          if ( GdiAlphaBlend(
                 *(HDC *)(v39 + 32),
                 xoriginDest,
                 yoriginDest,
                 wDest,
                 v33 - yoriginDest,
                 hdc,
                 0,
                 0,
                 wDest,
                 v33 - yoriginDest,
                 (BLENDFUNCTION)33488896) )
          {
            Error = 0;
          }
          else
          {
            Error = ResultFromKnownLastError();
          }
        }
      }
    }
    SelectObject(v41, h);
    DeleteObject(v18);
LABEL_38:
    SelectObject(v43, v42);
    v13 = v46;
    goto LABEL_39;
  }
  Error = -2147024882;
LABEL_39:
  v45 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::`vftable';
  if ( v13
    && !Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::InternalClose((__int64)&v45) )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)LastError);
    __debugbreak();
  }
LABEL_44:
  Microsoft::WRL::Wrappers::CompatibleDC::~CompatibleDC((Microsoft::WRL::Wrappers::CompatibleDC *)v31);
  return (unsigned int)Error;
}
