/*
 * XREFs of ?RenderLayer@@YAJPEAUMATRIXDATA@@PEAUHBITMAP__@@PEAVGraphics@Gdiplus@@PEAVPen@4@3PEAUHDC__@@1@Z @ 0x18052DFEC
 * Callers:
 *     ?GetFinalBitmap@CStackComposer@@UEAAJPEAPEAUHBITMAP__@@@Z @ 0x18052D9B0 (-GetFinalBitmap@CStackComposer@@UEAAJPEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?MakeOpaque@DIBSectionUtil@@SAXIIPEAUtagRGBQUAD@@@Z @ 0x1804A6EF0 (-MakeOpaque@DIBSectionUtil@@SAXIIPEAUtagRGBQUAD@@@Z.c)
 *     ??0Bitmap@Gdiplus@@QEAA@HHHHPEAE@Z @ 0x18052D77C (--0Bitmap@Gdiplus@@QEAA@HHHHPEAE@Z.c)
 *     ??0Matrix@Gdiplus@@QEAA@XZ @ 0x18052D824 (--0Matrix@Gdiplus@@QEAA@XZ.c)
 *     ?DrawImage@Graphics@Gdiplus@@QEAA?AW4Status@2@PEAVImage@2@HHHHHHW4Unit@2@@Z @ 0x18052D908 (-DrawImage@Graphics@Gdiplus@@QEAA-AW4Status@2@PEAVImage@2@HHHHHHW4Unit@2@@Z.c)
 *     ?DrawRectangle@Graphics@Gdiplus@@QEAA?AW4Status@2@PEBVPen@2@HHHH@Z @ 0x18052D968 (-DrawRectangle@Graphics@Gdiplus@@QEAA-AW4Status@2@PEBVPen@2@HHHH@Z.c)
 *     ?HasPartialAlpha@DIBSectionUtil@@SAHIIPEBUtagRGBQUAD@@@Z @ 0x18052DDBC (-HasPartialAlpha@DIBSectionUtil@@SAHIIPEBUtagRGBQUAD@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall RenderLayer(
        struct MATRIXDATA *a1,
        HBITMAP a2,
        struct Gdiplus::Graphics *a3,
        struct Gdiplus::Pen *a4,
        struct Gdiplus::Pen *a5,
        HDC hdc,
        HBITMAP a7)
{
  HDC CompatibleDC; // rbx
  unsigned int v10; // esi
  int v11; // r15d
  int v12; // r12d
  HGDIOBJ v13; // rsi
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // rdx
  __int64 v19; // r8
  int v20; // eax
  int v21; // ebx
  int hDest; // [rsp+20h] [rbp-E0h]
  int v24; // [rsp+68h] [rbp-98h]
  HGDIOBJ h; // [rsp+70h] [rbp-90h]
  HGDIOBJ ha; // [rsp+70h] [rbp-90h]
  _BYTE pv[4]; // [rsp+78h] [rbp-88h] BYREF
  unsigned int wSrc; // [rsp+7Ch] [rbp-84h]
  int cy; // [rsp+80h] [rbp-80h]
  struct tagRGBQUAD *v30; // [rsp+90h] [rbp-70h]
  HGDIOBJ v31[3]; // [rsp+98h] [rbp-68h] BYREF
  _QWORD *v32; // [rsp+B0h] [rbp-50h]
  _QWORD *v33; // [rsp+B8h] [rbp-48h]
  _BYTE v34[4]; // [rsp+C0h] [rbp-40h] BYREF
  int v35; // [rsp+C4h] [rbp-3Ch]
  int v36; // [rsp+C8h] [rbp-38h]
  int v37; // [rsp+CCh] [rbp-34h]
  __int64 v38; // [rsp+D8h] [rbp-28h]
  __int64 v39; // [rsp+E0h] [rbp-20h]
  __m128i si128; // [rsp+E8h] [rbp-18h] BYREF

  v39 = -2LL;
  v32 = a4;
  v31[2] = a1;
  v33 = a5;
  v24 = 0;
  GetObjectW(a2, 32, pv);
  if ( !(unsigned int)DIBSectionUtil::HasPartialAlpha(wSrc, cy, v30) )
  {
    v24 = 1;
    DIBSectionUtil::MakeOpaque(wSrc, cy, v30);
  }
  CompatibleDC = CreateCompatibleDC(hdc);
  v10 = CompatibleDC == 0LL ? 0x80004005 : 0;
  v11 = 256;
  v12 = 256;
  if ( CompatibleDC )
  {
    v31[0] = SelectObject(hdc, a2);
    h = SelectObject(CompatibleDC, a7);
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    SHFillRectClr(CompatibleDC, &si128, 0xFFFFFFFFLL);
    if ( (int)wSrc >= 256 || cy >= 256 )
    {
      BitBlt(CompatibleDC, 256 - wSrc, 256 - cy, wSrc, cy, hdc, 0, 0, 0xCC0020u);
    }
    else
    {
      if ( (int)wSrc >= cy )
        v12 = (cy << 8) / (int)wSrc;
      else
        v11 = (int)(wSrc << 8) / cy;
      GdiAlphaBlend(CompatibleDC, 256 - v11, 256 - v12, v11, v12, hdc, 0, 0, wSrc, cy, (BLENDFUNCTION)16711680);
    }
    ha = SelectObject(CompatibleDC, h);
    SelectObject(hdc, v31[0]);
    DeleteDC(CompatibleDC);
    Gdiplus::Matrix::Matrix((Gdiplus::Matrix *)v31);
    v13 = v31[0];
    GdipScaleMatrix(v31[0], v14, v15, 0LL);
    GdipShearMatrix(v13, v16, v17, 1LL);
    GdipTranslateMatrix(v13, v18, v19, 1LL);
    v20 = GdipSetWorldTransform(*(_QWORD *)a3, v13);
    if ( v20 )
      *((_DWORD *)a3 + 2) = v20;
    GetObjectW(ha, 32, v34);
    Gdiplus::Bitmap::Bitmap(
      (Gdiplus::Bitmap *)&si128,
      v35,
      v36,
      -v37,
      hDest,
      (unsigned __int8 *)(v38 + v37 * (v36 - 1)));
    Gdiplus::Graphics::DrawImage((__int64)a3, (__int64)&si128);
    v21 = *((_DWORD *)a3 + 2);
    *((_DWORD *)a3 + 2) = 0;
    GdipDisposeImage(si128.m128i_i64[1]);
    GdipDeleteMatrix(v13);
    v10 = v21 != 0 ? 0x80004005 : 0;
    if ( !v21 && v24 )
    {
      Gdiplus::Graphics::DrawRectangle((__int64)a3, v32);
      Gdiplus::Graphics::DrawRectangle((__int64)a3, v33);
    }
  }
  return v10;
}
