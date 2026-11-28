/*
 * XREFs of ?GetFinalBitmap@CStackComposer@@UEAAJPEAPEAUHBITMAP__@@@Z @ 0x18052D9B0
 * Callers:
 *     <none>
 * Callees:
 *     ??0Graphics@Gdiplus@@QEAA@PEAUHDC__@@@Z @ 0x18000F734 (--0Graphics@Gdiplus@@QEAA@PEAUHDC__@@@Z.c)
 *     ??1CGraphicsInit@@QEAA@XZ @ 0x180030130 (--1CGraphicsInit@@QEAA@XZ.c)
 *     ??0CGraphicsInit@@QEAA@XZ @ 0x180030160 (--0CGraphicsInit@@QEAA@XZ.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x18008FF6C (McGenEventWrite_EventWriteTransfer.c)
 *     ?Create32BitHBITMAP@@YAJPEAUHDC__@@PEBUtagSIZE@@PEAPEAXPEAPEAUHBITMAP__@@@Z @ 0x1800989CC (-Create32BitHBITMAP@@YAJPEAUHDC__@@PEBUtagSIZE@@PEAPEAXPEAPEAUHBITMAP__@@@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ??0Pen@Gdiplus@@QEAA@AEBVColor@1@M@Z @ 0x18052D860 (--0Pen@Gdiplus@@QEAA@AEBVColor@1@M@Z.c)
 *     ?RenderIcon@@YAJW4SHSTOCKICONID@@PEBGPEAUHDC__@@UtagSIZE@@@Z @ 0x18052DE6C (-RenderIcon@@YAJW4SHSTOCKICONID@@PEBGPEAUHDC__@@UtagSIZE@@@Z.c)
 *     ?RenderLayer@@YAJPEAUMATRIXDATA@@PEAUHBITMAP__@@PEAVGraphics@Gdiplus@@PEAVPen@4@3PEAUHDC__@@1@Z @ 0x18052DFEC (-RenderLayer@@YAJPEAUMATRIXDATA@@PEAUHBITMAP__@@PEAVGraphics@Gdiplus@@PEAVPen@4@3PEAUHDC__@@1@Z.c)
 *     ?_Sort@CStackComposer@@AEAAHXZ @ 0x18052E5B8 (-_Sort@CStackComposer@@AEAAHXZ.c)
 */

__int64 __fastcall CStackComposer::GetFinalBitmap(WCHAR *this, HBITMAP *a2, __int64 a3)
{
  HBITMAP *v3; // r14
  __int64 v5; // r8
  __int64 v6; // rcx
  HDC v7; // rsi
  signed int v8; // ebx
  HBITMAP v9; // r13
  HGDIOBJ v10; // rax
  int v11; // eax
  __int64 v12; // r15
  __int64 v13; // r14
  __int64 v14; // r12
  int v15; // eax
  int v16; // ebx
  int v17; // eax
  HDC v18; // rax
  int v19; // r13d
  HDC v20; // rsi
  WCHAR *v21; // r12
  HBITMAP v22; // rdx
  int v23; // eax
  struct tagSIZE v25; // [rsp+40h] [rbp-69h] BYREF
  struct tagSIZE v26; // [rsp+48h] [rbp-61h] BYREF
  HBITMAP *v27; // [rsp+50h] [rbp-59h]
  HGDIOBJ h; // [rsp+58h] [rbp-51h] BYREF
  HGDIOBJ ho; // [rsp+60h] [rbp-49h] BYREF
  __int64 v30; // [rsp+68h] [rbp-41h] BYREF
  int v31; // [rsp+70h] [rbp-39h]
  HDC CompatibleDC; // [rsp+78h] [rbp-31h]
  HGDIOBJ v33; // [rsp+80h] [rbp-29h]
  _BYTE v34[8]; // [rsp+88h] [rbp-21h] BYREF
  _QWORD v35[2]; // [rsp+90h] [rbp-19h] BYREF
  _QWORD v36[2]; // [rsp+A0h] [rbp-9h] BYREF
  _QWORD v37[2]; // [rsp+B0h] [rbp+7h] BYREF

  v3 = a2;
  v27 = a2;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (__int64)this,
      &DataLayer_StackThumbnails_Rendering_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v37);
  *v3 = 0LL;
  CompatibleDC = CreateCompatibleDC(0LL);
  v6 = -(__int64)CompatibleDC;
  v7 = CompatibleDC;
  v8 = CompatibleDC == 0LL ? 0x80004005 : 0;
  if ( CompatibleDC )
  {
    v26.cx = 256;
    v26.cy = 256;
    v8 = Create32BitHBITMAP(CompatibleDC, &v26, 0LL, (HBITMAP *)&h);
    if ( v8 >= 0 )
    {
      v9 = (HBITMAP)h;
      v10 = SelectObject(v7, h);
      v36[1] = v26;
      v33 = v10;
      v36[0] = 0LL;
      SHFillRectClr(v7, v36, 0xFFFFFFFFLL);
      v8 = -2147024809;
      CGraphicsInit::CGraphicsInit((CGraphicsInit *)v34);
      v11 = CStackComposer::_Sort((CStackComposer *)this);
      v12 = v11;
      if ( v11 >= 0 )
      {
        v13 = v11;
        if ( !*((_DWORD *)this + 26) && *(_DWORD *)&this[12 * v11 + 8]
          || (v8 = RenderIcon((SHSTOCKICONID)*(_DWORD *)&this[2 * v11 + 42], this + 170, v7, v26), v8 >= 0) )
        {
          Gdiplus::Graphics::Graphics((Gdiplus::Graphics *)&v30, v7);
          v14 = v30;
          v15 = GdipSetInterpolationMode(v30, 6LL);
          v16 = v31;
          if ( v15 )
            v16 = v15;
          v17 = GdipSetSmoothingMode(v14, 4LL);
          if ( v17 )
            v16 = v17;
          v25.cx = 256;
          v25.cy = 256;
          v31 = v16;
          v8 = Create32BitHBITMAP(v7, &v25, 0LL, (HBITMAP *)&ho);
          if ( v8 >= 0 )
          {
            v25.cx = *((_DWORD *)this + 24) | 0xFF000000;
            Gdiplus::Pen::Pen(
              (Gdiplus::Pen *)v37,
              (const struct Gdiplus::Color *)&v25,
              (float)(*((_DWORD *)this + 25) >> 1));
            v25.cx = *((_DWORD *)this + 24) | 0x80000000;
            Gdiplus::Pen::Pen((Gdiplus::Pen *)v35, (const struct Gdiplus::Color *)&v25, (float)*((int *)this + 25));
            v18 = CreateCompatibleDC(v7);
            if ( v18 )
            {
              v8 = 0;
              v19 = 3 * v12;
              v20 = v18;
              v21 = &this[8 * v12 + 4 + 4 * v12];
              do
              {
                if ( (int)v12 < 0 )
                  break;
                if ( *((_DWORD *)v21 + 2) )
                {
                  v22 = (HBITMAP)*((_QWORD *)this + 14);
                  if ( v22 )
                    continue;
                }
                v22 = *(HBITMAP *)v21;
                v23 = RenderLayer(
                        (struct MATRIXDATA *)&this[36 * v13 + 62 + 4 * v19],
                        v22,
                        (struct Gdiplus::Graphics *)&v30,
                        (struct Gdiplus::Pen *)v37,
                        (struct Gdiplus::Pen *)v35,
                        v20,
                        (HBITMAP)ho);
                LODWORD(v12) = v12 - 1;
                v19 -= 3;
                v21 -= 12;
                v8 = v23;
              }
              while ( v23 >= 0 );
              DeleteDC(v20);
              v14 = v30;
              v7 = CompatibleDC;
              v9 = (HBITMAP)h;
            }
            else
            {
              v8 = -2147467259;
            }
            DeleteObject(ho);
            GdipDeletePen(v35[0]);
            GdipDeletePen(v37[0]);
          }
          GdipDeleteGraphics(v14);
          if ( v8 >= 0 )
            v8 = RenderIcon((SHSTOCKICONID)*((_DWORD *)this + 20), this + 430, v7, v26);
        }
        v3 = v27;
      }
      SelectObject(v7, v33);
      if ( v8 < 0 )
        DeleteObject(v9);
      else
        *v3 = v9;
      CGraphicsInit::~CGraphicsInit((CGraphicsInit *)v34);
    }
    DeleteDC(v7);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EventWriteTransfer(
      v6,
      &DataLayer_StackThumbnails_Rendering_Stop,
      v5,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v37);
  return (unsigned int)v8;
}
