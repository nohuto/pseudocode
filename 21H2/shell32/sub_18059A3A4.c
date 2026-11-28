/*
 * XREFs of sub_18059A3A4 @ 0x18059A3A4
 * Callers:
 *     sub_18059A9AC @ 0x18059A9AC (sub_18059A9AC.c)
 * Callees:
 *     sub_18005F468 @ 0x18005F468 (sub_18005F468.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_180202B44 @ 0x180202B44 (sub_180202B44.c)
 *     sub_180599D14 @ 0x180599D14 (sub_180599D14.c)
 *     sub_180599D84 @ 0x180599D84 (sub_180599D84.c)
 *     sub_180599E50 @ 0x180599E50 (sub_180599E50.c)
 *     sub_18059BB4C @ 0x18059BB4C (sub_18059BB4C.c)
 *     sub_18059BC84 @ 0x18059BC84 (sub_18059BC84.c)
 */

__int64 __fastcall sub_18059A3A4(HTHEME hTheme, int a2, __int64 a3, __int64 a4, __int64 a5, __m128i *a6)
{
  HDC v8; // rdx
  HDC v9; // rcx
  signed int v10; // edi
  __int32 v11; // edx
  int v12; // r12d
  int v13; // edi
  HBITMAP v14; // rax
  HGDIOBJ v15; // rax
  __m128i v16; // xmm0
  int v17; // ecx
  int v18; // eax
  HFONT v19; // rbx
  int v20; // esi
  __int16 *v21; // r12
  unsigned int v22; // r14d
  __int16 v23; // ax
  __int16 *v24; // rcx
  __int64 v25; // r12
  int v26; // r14d
  int v27; // edx
  __int64 v28; // rdx
  int LastError; // eax
  int offset; // [rsp+28h] [rbp-D8h]
  __int64 v33; // [rsp+78h] [rbp-88h] BYREF
  HDC hdc; // [rsp+80h] [rbp-80h]
  __int32 v35; // [rsp+88h] [rbp-78h]
  int yoriginDest; // [rsp+8Ch] [rbp-74h]
  int wDest; // [rsp+90h] [rbp-70h]
  int xoriginDest; // [rsp+94h] [rbp-6Ch]
  HTHEME v39; // [rsp+98h] [rbp-68h]
  __int64 v40; // [rsp+A0h] [rbp-60h]
  __int128 v41; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v42; // [rsp+B8h] [rbp-48h]
  HGDIOBJ h; // [rsp+C0h] [rbp-40h]
  HDC v44; // [rsp+C8h] [rbp-38h]
  HGDIOBJ v45; // [rsp+D0h] [rbp-30h]
  HDC v46; // [rsp+D8h] [rbp-28h]
  __int64 (__fastcall **v47)(); // [rsp+E0h] [rbp-20h] BYREF
  HBITMAP v48; // [rsp+E8h] [rbp-18h]
  void *ppvBits; // [rsp+F0h] [rbp-10h] BYREF
  _DWORD v50[20]; // [rsp+100h] [rbp+0h] BYREF
  _DWORD v51[2]; // [rsp+150h] [rbp+50h] BYREF
  int v52; // [rsp+158h] [rbp+58h]
  int v53; // [rsp+15Ch] [rbp+5Ch]
  BITMAPINFO pbmi; // [rsp+160h] [rbp+60h] BYREF
  LOGFONTW pFont; // [rsp+190h] [rbp+90h] BYREF
  _DWORD pvParam[128]; // [rsp+1F0h] [rbp+F0h] BYREF

  v8 = *(HDC *)(a4 + 32);
  v39 = hTheme;
  v42 = a4;
  v40 = a3;
  sub_180599D14(&v33, v8);
  v9 = hdc;
  if ( !hdc )
  {
    v10 = sub_1800B4744();
    if ( v10 < 0 )
      goto LABEL_43;
    v9 = hdc;
  }
  v11 = a6->m128i_i32[3];
  v12 = a6->m128i_i32[0];
  v13 = a6->m128i_i32[1];
  wDest = a6->m128i_i32[2] - a6->m128i_i32[0];
  pbmi.bmiHeader.biWidth = wDest;
  v35 = v11;
  pbmi.bmiHeader.biHeight = v13 - v11;
  memset(&pbmi.bmiHeader.biSizeImage, 0, 24);
  pbmi.bmiHeader.biSize = 44;
  xoriginDest = v12;
  yoriginDest = v13;
  *(_QWORD *)&pbmi.bmiHeader.biPlanes = 2097153LL;
  v14 = CreateDIBSection(v9, &pbmi, 0, &ppvBits, 0LL, 0);
  v48 = v14;
  if ( v14 )
  {
    v46 = hdc;
    v15 = SelectObject(hdc, v14);
    v16 = *a6;
    v17 = _mm_cvtsi128_si32(*a6);
    v52 = a6->m128i_i64[1] - v12;
    v53 = v16.m128i_i32[3] - v13;
    v51[1] = v16.m128i_i32[1] - v13;
    v51[0] = v17 - v12;
    v45 = v15;
    memset(&pvParam[1], 0, 0x1F4uLL);
    pvParam[0] = 504;
    if ( !SystemParametersInfoW(0x29u, 0x1F8u, pvParam, 0) )
    {
      v10 = sub_1800B4744();
      if ( v10 < 0 )
        goto LABEL_37;
    }
    v50[0] = 72;
    memset(&v50[1], 0, 0x44uLL);
    if ( GetThemeFont(hTheme, hdc, 14, 0, 210, &pFont) < 0 )
    {
      pFont = *(LOGFONTW *)&pvParam[56];
      v18 = v50[1];
    }
    else
    {
      v18 = v50[1] | 0x40;
      v50[1] |= 0x40u;
      if ( pvParam[56] <= 0 )
      {
        if ( pvParam[56] >= pFont.lfHeight )
          goto LABEL_15;
      }
      else if ( pvParam[56] <= pFont.lfHeight )
      {
        goto LABEL_15;
      }
      pFont.lfHeight = pvParam[56];
    }
LABEL_15:
    if ( (*(_BYTE *)(a4 + 16) & 0x20) != 0 )
    {
      pFont.lfWeight = 700;
      v50[1] = v18 | 0x40;
    }
    v19 = CreateFontIndirectW(&pFont);
    if ( !v19 )
    {
      v10 = -2147467259;
      goto LABEL_37;
    }
    v10 = 0;
    v20 = 36;
    if ( !*(_DWORD *)(a5 + 72) && (*(_DWORD *)(a4 + 16) & 0x100) != 0 )
      v20 = 1048612;
    v21 = *(__int16 **)a5;
    sub_18005F468((_QWORD *)a5);
    v22 = 0;
    v23 = *v21;
    *(_QWORD *)&v41 = *(_QWORD *)(a5 + 8);
    v24 = v21;
    while ( v23 && v23 != 9 )
    {
      ++v24;
      ++v22;
      v23 = *v24;
    }
    v44 = hdc;
    h = SelectObject(hdc, v19);
    if ( v22 )
      v10 = sub_18059BB4C(v40, *(unsigned int *)(a5 + 60), a5 + 64, v39, hdc);
    if ( v10 >= 0 )
    {
      if ( v22 >= (unsigned __int64)(v41 - 1) )
        goto LABEL_31;
      v25 = (__int64)&v21[v22 + 1];
      v26 = v41 - v22 - 1;
      v27 = *(_DWORD *)(a5 + 60);
      v41 = 0LL;
      v10 = sub_18059BC84(
              v40,
              v27,
              (int)a5 + 64,
              (_DWORD)v39,
              (__int64)hdc,
              offset,
              a2,
              v25,
              v26,
              v20,
              (__int64)v50,
              (__int64)v51,
              (__int64)&v41);
      if ( v10 >= 0 )
      {
        v28 = *(unsigned int *)(a5 + 60);
        v51[0] = v52 + v41 - DWORD2(v41);
        v10 = sub_18059BB4C(v40, v28, a5 + 64, v39, hdc);
LABEL_31:
        if ( v10 >= 0 )
        {
          if ( GdiAlphaBlend(
                 *(HDC *)(v42 + 32),
                 xoriginDest,
                 yoriginDest,
                 wDest,
                 v35 - yoriginDest,
                 hdc,
                 0,
                 0,
                 wDest,
                 v35 - yoriginDest,
                 (BLENDFUNCTION)33488896) )
          {
            v10 = 0;
          }
          else
          {
            v10 = sub_1800B4744();
          }
        }
      }
    }
    SelectObject(v44, h);
    DeleteObject(v19);
LABEL_37:
    SelectObject(v46, v45);
    v14 = v48;
    goto LABEL_38;
  }
  v10 = -2147024882;
LABEL_38:
  v47 = off_1805CFE20;
  if ( v14 && !sub_180599E50((__int64)&v47) )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    sub_180202B44(LastError);
    __debugbreak();
  }
LABEL_43:
  sub_180599D84(&v33);
  return (unsigned int)v10;
}
