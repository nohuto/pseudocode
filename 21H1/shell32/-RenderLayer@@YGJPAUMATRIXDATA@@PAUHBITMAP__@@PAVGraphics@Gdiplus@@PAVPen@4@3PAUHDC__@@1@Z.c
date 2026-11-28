/*
 * XREFs of ?RenderLayer@@YGJPAUMATRIXDATA@@PAUHBITMAP__@@PAVGraphics@Gdiplus@@PAVPen@4@3PAUHDC__@@1@Z @ 0x69CB0E69
 * Callers:
 *     ?GetFinalBitmap@CStackComposer@@UAGJPAPAUHBITMAP__@@@Z @ 0x69CB08A0 (-GetFinalBitmap@CStackComposer@@UAGJPAPAUHBITMAP__@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?MakeOpaque@DIBSectionUtil@@SGXIIPAUtagRGBQUAD@@@Z @ 0x69C447D6 (-MakeOpaque@DIBSectionUtil@@SGXIIPAUtagRGBQUAD@@@Z.c)
 *     ??0Bitmap@Gdiplus@@QAE@HHHHPAE@Z @ 0x69CB07AA (--0Bitmap@Gdiplus@@QAE@HHHHPAE@Z.c)
 *     ??0Matrix@Gdiplus@@QAE@XZ @ 0x69CB0807 (--0Matrix@Gdiplus@@QAE@XZ.c)
 *     ?DrawImage@Graphics@Gdiplus@@QAE?AW4Status@2@PAVImage@2@HHHHHHW4Unit@2@@Z @ 0x69CB0855 (-DrawImage@Graphics@Gdiplus@@QAE-AW4Status@2@PAVImage@2@HHHHHHW4Unit@2@@Z.c)
 *     ?HasPartialAlpha@DIBSectionUtil@@SGHIIPBUtagRGBQUAD@@@Z @ 0x69CB0C25 (-HasPartialAlpha@DIBSectionUtil@@SGHIIPBUtagRGBQUAD@@@Z.c)
 *     ?Scale@Matrix@Gdiplus@@QAE?AW4Status@2@MMW4MatrixOrder@2@@Z @ 0x69CB1149 (-Scale@Matrix@Gdiplus@@QAE-AW4Status@2@MMW4MatrixOrder@2@@Z.c)
 *     ?Shear@Matrix@Gdiplus@@QAE?AW4Status@2@MMW4MatrixOrder@2@@Z @ 0x69CB12FD (-Shear@Matrix@Gdiplus@@QAE-AW4Status@2@MMW4MatrixOrder@2@@Z.c)
 *     ?Translate@Matrix@Gdiplus@@QAE?AW4Status@2@MMW4MatrixOrder@2@@Z @ 0x69CB132E (-Translate@Matrix@Gdiplus@@QAE-AW4Status@2@MMW4MatrixOrder@2@@Z.c)
 */

int __userpurge RenderLayer@<eax>(
        void *a1@<edx>,
        float a2@<ecx>,
        struct MATRIXDATA *a3,
        HBITMAP a4,
        struct Gdiplus::Graphics *a5,
        HDC hdc,
        struct Gdiplus::Pen *a7,
        HDC a8,
        HBITMAP a9)
{
  int v9; // ebx
  HGDIOBJ v10; // eax
  HDC v11; // ebx
  HGDIOBJ v12; // eax
  int v13; // eax
  int v14; // edx
  int v15; // edi
  HDC v16; // ebx
  float *v17; // ebx
  int v18; // ecx
  int v19; // ecx
  int v20; // eax
  int v21; // esi
  HGDIOBJ v22; // esi
  int v23; // ecx
  struct MATRIXDATA *v24; // esi
  int v25; // eax
  int v27; // [esp-10h] [ebp-B8h]
  int v28; // [esp-Ch] [ebp-B4h]
  int v29; // [esp-8h] [ebp-B0h]
  int v30; // [esp-4h] [ebp-ACh]
  int v31; // [esp+0h] [ebp-A8h]
  HGDIOBJ v32; // [esp+0h] [ebp-A8h]
  float v33; // [esp+4h] [ebp-A4h]
  float v34; // [esp+4h] [ebp-A4h]
  int v35; // [esp+4h] [ebp-A4h]
  int v36; // [esp+8h] [ebp-A0h]
  int v37; // [esp+8h] [ebp-A0h]
  unsigned int v38; // [esp+Ch] [ebp-9Ch]
  unsigned int v39; // [esp+Ch] [ebp-9Ch]
  const struct tagRGBQUAD *v40; // [esp+10h] [ebp-98h]
  struct tagRGBQUAD *v41; // [esp+10h] [ebp-98h]
  _BYTE v42[4]; // [esp+1Ch] [ebp-8Ch] BYREF
  int v43; // [esp+20h] [ebp-88h]
  int v44; // [esp+24h] [ebp-84h]
  int v45; // [esp+28h] [ebp-80h]
  int v46; // [esp+30h] [ebp-78h]
  _BYTE pv[4]; // [esp+34h] [ebp-74h] BYREF
  int wSrc; // [esp+38h] [ebp-70h]
  int hSrc; // [esp+3Ch] [ebp-6Ch]
  unsigned int v50; // [esp+48h] [ebp-60h]
  struct Gdiplus::Graphics *v51; // [esp+4Ch] [ebp-5Ch]
  HBITMAP v52; // [esp+50h] [ebp-58h]
  int v53; // [esp+54h] [ebp-54h]
  int v54; // [esp+58h] [ebp-50h] BYREF
  HGDIOBJ v55; // [esp+5Ch] [ebp-4Ch]
  HGDIOBJ v56; // [esp+60h] [ebp-48h]
  HDC hdcDest; // [esp+64h] [ebp-44h]
  HGDIOBJ h; // [esp+68h] [ebp-40h]
  struct MATRIXDATA *v59; // [esp+6Ch] [ebp-3Ch]
  HDC hdcSrc; // [esp+70h] [ebp-38h]
  int v61; // [esp+74h] [ebp-34h]
  int v62; // [esp+78h] [ebp-30h]
  HGDIOBJ v63; // [esp+7Ch] [ebp-2Ch]
  float v64; // [esp+80h] [ebp-28h]
  int v65; // [esp+84h] [ebp-24h] BYREF
  int v66; // [esp+88h] [ebp-20h]
  int v67; // [esp+8Ch] [ebp-1Ch]
  int v68; // [esp+90h] [ebp-18h]
  int v69; // [esp+A4h] [ebp-4h]

  h = a1;
  v64 = a2;
  v53 = 0;
  v52 = a4;
  v51 = a5;
  v63 = a7;
  v59 = a3;
  hdcSrc = hdc;
  GetObjectW(a1, 24, pv);
  if ( !DIBSectionUtil::HasPartialAlpha(hSrc, wSrc, v50, v38, v40) )
  {
    v53 = 1;
    DIBSectionUtil::MakeOpaque(hSrc, wSrc, v50, v39, v41);
  }
  hdcDest = CreateCompatibleDC(hdc);
  v61 = 256;
  v62 = 256;
  v9 = hdcDest != 0 ? 0 : -2147467259;
  if ( v9 >= 0 )
  {
    v10 = SelectObject(hdcSrc, h);
    v11 = hdcDest;
    v55 = v10;
    v12 = SelectObject(hdcDest, v63);
    v65 = 0;
    v66 = 0;
    v56 = v12;
    v67 = 256;
    v68 = 256;
    SHFillRectClr(v11, &v65, -1);
    if ( wSrc >= 256 || hSrc >= 256 )
    {
      v61 = wSrc;
      v62 = hSrc;
      v16 = hdcDest;
      v15 = 256 - wSrc;
      h = (HGDIOBJ)(256 - hSrc);
      BitBlt(hdcDest, 256 - wSrc, 256 - hSrc, wSrc, hSrc, hdcSrc, 0, 0, 0xCC0020u);
    }
    else
    {
      if ( wSrc >= hSrc )
      {
        v14 = (hSrc << 8) / wSrc;
        v13 = 256;
        v62 = v14;
      }
      else
      {
        v13 = (wSrc << 8) / hSrc;
        v14 = 256;
        v61 = v13;
      }
      v63 = (HGDIOBJ)16711680;
      v15 = 256 - v13;
      h = (HGDIOBJ)(256 - v14);
      v16 = hdcDest;
      GdiAlphaBlend(hdcDest, 256 - v13, 256 - v14, v13, v14, hdcSrc, 0, 0, wSrc, hSrc, (BLENDFUNCTION)16711680);
    }
    v56 = SelectObject(v16, v56);
    SelectObject(hdcSrc, v55);
    DeleteDC(v16);
    Gdiplus::Matrix::Matrix((Gdiplus::Matrix *)&v54);
    v17 = (float *)LODWORD(v64);
    v64 = *(float *)(LODWORD(v64) + 4) * 0.5;
    v33 = v64;
    v64 = 0.5 * *v17;
    Gdiplus::Matrix::Scale(&v54, LODWORD(v64), LODWORD(v33), v18);
    ((void (__thiscall *)(_DWORD, _DWORD, _DWORD, _DWORD))Gdiplus::Matrix::Shear)(&v54, v17[2], v17[3], v36);
    v64 = v17[5] * 0.5;
    v34 = v64;
    v64 = 0.5 * v17[4];
    Gdiplus::Matrix::Translate(&v54, LODWORD(v64), LODWORD(v34), v19);
    v20 = GdipSetWorldTransform(*(_DWORD *)a3, v54);
    if ( v20 )
      *((_DWORD *)a3 + 1) = v20;
    GetObjectW(v56, 24, v42);
    Gdiplus::Bitmap::Bitmap((Gdiplus::Bitmap *)&v65, v43, v44, -v45, v45, (unsigned __int8 *)(v46 + v45 * (v44 - 1)));
    Gdiplus::Graphics::DrawImage(a3, (int)&v65, v27, v28, v29, v30, v31, v35, v37);
    v21 = *((_DWORD *)a3 + 1);
    *((_DWORD *)v59 + 1) = 0;
    v69 = 0;
    GdipDisposeImage(v66);
    v69 = -1;
    GdipDeleteMatrix(v54);
    v9 = v21 != 0 ? 0x80004005 : 0;
    if ( !v21 && v53 )
    {
      v22 = h;
      v23 = GdipDrawRectangleI(*(_DWORD *)v59, *(_DWORD *)v52, v15, h, v61, v62);
      if ( v23 )
        *((_DWORD *)v59 + 1) = v23;
      v32 = v22;
      v24 = v59;
      v25 = GdipDrawRectangleI(*(_DWORD *)v59, *(_DWORD *)v51, v15, v32, v61, v62);
      if ( v25 )
        *((_DWORD *)v24 + 1) = v25;
    }
  }
  return v9;
}
