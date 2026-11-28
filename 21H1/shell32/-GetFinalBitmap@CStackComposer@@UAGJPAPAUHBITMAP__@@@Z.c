/*
 * XREFs of ?GetFinalBitmap@CStackComposer@@UAGJPAPAUHBITMAP__@@@Z @ 0x69CB08A0
 * Callers:
 *     <none>
 * Callees:
 *     ??0CGraphicsInit@@QAE@XZ @ 0x698A6333 (--0CGraphicsInit@@QAE@XZ.c)
 *     ??0Graphics@Gdiplus@@QAE@PAUHDC__@@@Z @ 0x698A6FB1 (--0Graphics@Gdiplus@@QAE@PAUHDC__@@@Z.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x698CA13D (_McGenEventWrite_EventWriteTransfer@20.c)
 *     ?Create32BitHBITMAP@@YGJPAUHDC__@@PBUtagSIZE@@PAPAXPAPAUHBITMAP__@@@Z @ 0x6992FCEB (-Create32BitHBITMAP@@YGJPAUHDC__@@PBUtagSIZE@@PAPAXPAPAUHBITMAP__@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??0Pen@Gdiplus@@QAE@ABVColor@1@M@Z @ 0x69CB082B (--0Pen@Gdiplus@@QAE@ABVColor@1@M@Z.c)
 *     ?RenderIcon@@YGJW4SHSTOCKICONID@@PBGPAUHDC__@@UtagSIZE@@@Z @ 0x69CB0CFB (-RenderIcon@@YGJW4SHSTOCKICONID@@PBGPAUHDC__@@UtagSIZE@@@Z.c)
 *     ?RenderLayer@@YGJPAUMATRIXDATA@@PAUHBITMAP__@@PAVGraphics@Gdiplus@@PAVPen@4@3PAUHDC__@@1@Z @ 0x69CB0E69 (-RenderLayer@@YGJPAUMATRIXDATA@@PAUHBITMAP__@@PAVGraphics@Gdiplus@@PAVPen@4@3PAUHDC__@@1@Z.c)
 *     ?_Sort@CStackComposer@@AAEHXZ @ 0x69CB135F (-_Sort@CStackComposer@@AAEHXZ.c)
 */

int __thiscall CStackComposer::GetFinalBitmap(void *ecx0, CStackComposer *this, HBITMAP *a3)
{
  int v3; // ecx
  HDC CompatibleDC; // edi
  int v5; // esi
  HGDIOBJ v6; // eax
  int v7; // eax
  int v8; // esi
  int v9; // eax
  int v10; // eax
  double v11; // st7
  int v12; // edx
  void **v14; // [esp+4h] [ebp-98h]
  struct tagSIZE v15; // [esp+4h] [ebp-98h]
  struct tagSIZE v16; // [esp+4h] [ebp-98h]
  HBITMAP *v17; // [esp+8h] [ebp-94h]
  float hdca; // [esp+14h] [ebp-88h]
  float hdcb; // [esp+14h] [ebp-88h]
  HDC hdc; // [esp+14h] [ebp-88h]
  unsigned int v21; // [esp+18h] [ebp-84h] BYREF
  char *v22; // [esp+1Ch] [ebp-80h] BYREF
  unsigned __int16 *v23; // [esp+20h] [ebp-7Ch] BYREF
  HDC v24; // [esp+24h] [ebp-78h]
  struct tagSIZE h; // [esp+28h] [ebp-74h] BYREF
  int v26; // [esp+30h] [ebp-6Ch] BYREF
  int v27; // [esp+34h] [ebp-68h] BYREF
  int v28; // [esp+38h] [ebp-64h]
  int v29; // [esp+3Ch] [ebp-60h]
  HDC v30; // [esp+40h] [ebp-5Ch]
  HGDIOBJ v31; // [esp+44h] [ebp-58h]
  HBITMAP *v32; // [esp+48h] [ebp-54h]
  LONG v33[2]; // [esp+4Ch] [ebp-50h] BYREF
  HBITMAP__ v34[2]; // [esp+54h] [ebp-48h] BYREF
  HBITMAP__ v35; // [esp+5Ch] [ebp-40h] BYREF
  _DWORD v36[4]; // [esp+64h] [ebp-38h] BYREF
  _BYTE v37[16]; // [esp+74h] [ebp-28h] BYREF
  _BYTE v38[20]; // [esp+84h] [ebp-18h] BYREF

  v32 = a3;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)ecx0,
      (const EVENT_DESCRIPTOR *)DataLayer_StackThumbnails_Rendering_Start,
      (int)ecx0,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v37);
  *a3 = 0;
  CompatibleDC = CreateCompatibleDC(0);
  v30 = CompatibleDC;
  v5 = CompatibleDC != 0 ? 0 : -2147467259;
  if ( CompatibleDC )
  {
    v23 = (unsigned __int16 *)256;
    v24 = (HDC)256;
    v5 = Create32BitHBITMAP((LONG *)&v23, CompatibleDC, 0, &h, v14, v17);
    if ( v5 >= 0 )
    {
      v6 = SelectObject(CompatibleDC, (HGDIOBJ)h.cx);
      v36[0] = 0;
      v36[1] = 0;
      v31 = v6;
      v36[2] = v23;
      v36[3] = v24;
      SHFillRectClr(CompatibleDC, v36, -1);
      v5 = -2147024809;
      CGraphicsInit::CGraphicsInit((CGraphicsInit *)&v26);
      v7 = CStackComposer::_Sort(this);
      v29 = v7;
      if ( v7 >= 0 )
      {
        if ( !*((_DWORD *)this + 19) && *((_DWORD *)this + 4 * v7 + 2)
          || (v5 = RenderIcon((DWORD)CompatibleDC, v23, v24, v15), v5 >= 0) )
        {
          Gdiplus::Graphics::Graphics((Gdiplus::Graphics *)&v27, CompatibleDC);
          v8 = v27;
          v9 = GdipSetInterpolationMode(v27, 6);
          if ( v9 )
            v28 = v9;
          v10 = GdipSetSmoothingMode(v8, 4);
          if ( v10 )
            v28 = v10;
          v33[0] = 256;
          v33[1] = 256;
          v5 = Create32BitHBITMAP(
                 v33,
                 CompatibleDC,
                 0,
                 (const struct tagSIZE *)&h.cy,
                 (void **)v15.cx,
                 (HBITMAP *)v15.cy);
          if ( v5 >= 0 )
          {
            v22 = (char *)(*((_DWORD *)this + 17) | 0xFF000000);
            hdca = (float)(*((_DWORD *)this + 18) >> 1);
            Gdiplus::Pen::Pen((Gdiplus::Pen *)&v35, (const struct Gdiplus::Color *)&v22, hdca);
            v11 = (double)*((unsigned int *)this + 18);
            v21 = *((_DWORD *)this + 17) | 0x80000000;
            hdcb = v11;
            Gdiplus::Pen::Pen((Gdiplus::Pen *)v34, (const struct Gdiplus::Color *)&v21, hdcb);
            hdc = CreateCompatibleDC(CompatibleDC);
            if ( hdc )
            {
              v21 = v29;
              v5 = 0;
              v12 = v29;
              v22 = (char *)this + 16 * v29 + 4;
              do
              {
                if ( v12 < 0 )
                  break;
                v5 = RenderLayer(
                       (struct MATRIXDATA *)&v27,
                       &v35,
                       (struct Gdiplus::Graphics *)v34,
                       hdc,
                       (struct Gdiplus::Pen *)h.cy,
                       (HDC)v16.cx,
                       (HBITMAP)v16.cy);
                v12 = --v21;
                v22 -= 16;
              }
              while ( v5 >= 0 );
              DeleteDC(hdc);
              CompatibleDC = v30;
            }
            else
            {
              v5 = -2147467259;
            }
            DeleteObject((HGDIOBJ)h.cy);
            GdipDeletePen(v34[0].unused);
            GdipDeletePen(v35.unused);
          }
          GdipDeleteGraphics(v27);
          if ( v5 >= 0 )
            v5 = RenderIcon((DWORD)CompatibleDC, v23, v24, v16);
        }
      }
      SelectObject(CompatibleDC, v31);
      if ( v5 < 0 )
        DeleteObject((HGDIOBJ)h.cx);
      else
        *v32 = (HBITMAP)h.cx;
      if ( v26 )
        GdiplusShutdown(v26);
    }
    DeleteDC(CompatibleDC);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EventWriteTransfer(
      v3,
      (const EVENT_DESCRIPTOR *)DataLayer_StackThumbnails_Rendering_Stop,
      v3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v38);
  return v5;
}
