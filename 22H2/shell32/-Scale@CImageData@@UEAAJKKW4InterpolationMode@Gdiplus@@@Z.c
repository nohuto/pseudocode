/*
 * XREFs of ?Scale@CImageData@@UEAAJKKW4InterpolationMode@Gdiplus@@@Z @ 0x1802F0EE0
 * Callers:
 *     <none>
 * Callees:
 *     ?Suspend@CDecodeStream@@QEAAJXZ @ 0x18000F1E0 (-Suspend@CDecodeStream@@QEAAJXZ.c)
 *     ?QueryAbort@CImageData@@SAHPEAX@Z @ 0x18000F670 (-QueryAbort@CImageData@@SAHPEAX@Z.c)
 *     ?DrawImage@Graphics@Gdiplus@@QEAA?AW4Status@2@PEAVImage@2@AEBVRect@2@HHHHW4Unit@2@PEBVImageAttributes@2@P6AHPEAX@Z4@Z @ 0x18000F694 (-DrawImage@Graphics@Gdiplus@@QEAA-AW4Status@2@PEAVImage@2@AEBVRect@2@HHHHW4Unit@2@PEBVImageAttri.c)
 *     ?GetHeight@Image@Gdiplus@@QEAAIXZ @ 0x18000F888 (-GetHeight@Image@Gdiplus@@QEAAIXZ.c)
 *     ?GetWidth@Image@Gdiplus@@QEAAIXZ @ 0x18000F8E4 (-GetWidth@Image@Gdiplus@@QEAAIXZ.c)
 *     ?_EnsureImage@CImageData@@AEAAJXZ @ 0x18000F940 (-_EnsureImage@CImageData@@AEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ??0Bitmap@Gdiplus@@QEAA@HHH@Z @ 0x1802EFBC0 (--0Bitmap@Gdiplus@@QEAA@HHH@Z.c)
 *     ??0Graphics@Gdiplus@@QEAA@PEAVImage@1@@Z @ 0x1802EFC44 (--0Graphics@Gdiplus@@QEAA@PEAVImage@1@@Z.c)
 *     ?GetHorizontalResolution@Image@Gdiplus@@QEAAMXZ @ 0x1802F03FC (-GetHorizontalResolution@Image@Gdiplus@@QEAAMXZ.c)
 *     ?GetVerticalResolution@Image@Gdiplus@@QEAAMXZ @ 0x1802F0758 (-GetVerticalResolution@Image@Gdiplus@@QEAAMXZ.c)
 *     ?_CopyImageProperties@CImageData@@AEAAXPEAVImage@Gdiplus@@0@Z @ 0x1802F12E0 (-_CopyImageProperties@CImageData@@AEAAXPEAVImage@Gdiplus@@0@Z.c)
 *     ?_SetEditImage@CImageData@@AEAAXPEAVImage@Gdiplus@@@Z @ 0x1802F2144 (-_SetEditImage@CImageData@@AEAAXPEAVImage@Gdiplus@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImageData::Scale(__int64 a1, unsigned int a2, unsigned int a3, unsigned int a4)
{
  __int64 v8; // rcx
  int v9; // ebx
  Gdiplus::Image *v11; // rbp
  int v12; // ebx
  int v13; // eax
  int Height; // ebx
  int Width; // eax
  Gdiplus::Bitmap *v16; // rax
  Gdiplus::Bitmap *v17; // rsi
  int v18; // eax
  int v19; // ecx
  int v20; // ebx
  int v21; // eax
  int v22; // eax
  CImageData *v23; // rcx
  struct Image *v24; // rdx
  CDecodeStream *v25; // rcx
  __int64 v26; // [rsp+38h] [rbp-70h]
  __int64 v27; // [rsp+40h] [rbp-68h]
  Gdiplus::Bitmap *v28; // [rsp+60h] [rbp-48h] BYREF
  int v29; // [rsp+68h] [rbp-40h]
  unsigned int v30[8]; // [rsp+70h] [rbp-38h] BYREF

  v9 = CImageData::_EnsureImage((CImageData *)a1);
  if ( v9 >= 0 )
  {
    if ( *(_DWORD *)(v8 + 128) )
      return 2147745793LL;
    v11 = *(Gdiplus::Image **)(v8 + 112);
    if ( !v11 )
      v11 = *(Gdiplus::Image **)(v8 + 104);
    if ( a3 )
    {
      if ( !a2 )
      {
        Height = Gdiplus::Image::GetHeight(v11);
        Width = Gdiplus::Image::GetWidth(v11);
        a2 = MulDiv(Width, a3, Height);
      }
    }
    else
    {
      v12 = Gdiplus::Image::GetWidth(v11);
      v13 = Gdiplus::Image::GetHeight(v11);
      a3 = MulDiv(v13, a2, v12);
    }
    if ( a2 <= 1 )
      a2 = 1;
    if ( a3 <= 1 )
      a3 = 1;
    v16 = (Gdiplus::Bitmap *)GdipAlloc(24LL);
    v28 = v16;
    if ( v16 )
      v17 = Gdiplus::Bitmap::Bitmap(v16, a2, a3);
    else
      v17 = 0LL;
    if ( !v17 )
    {
      v9 = -2147024882;
      goto LABEL_32;
    }
    Gdiplus::Graphics::Graphics((Gdiplus::Graphics *)&v28, v17);
    v18 = GdipSetInterpolationMode(v28, a4);
    v19 = v29;
    if ( v18 )
      v19 = v18;
    v29 = v19;
    v20 = Gdiplus::Image::GetHeight(v11);
    v21 = Gdiplus::Image::GetWidth(v11);
    v30[0] = 0;
    v30[1] = 0;
    v30[2] = a2;
    v30[3] = a3;
    if ( (unsigned int)Gdiplus::Graphics::DrawImage(
                         (__int64)&v28,
                         (__int64)v11,
                         v30,
                         0,
                         0,
                         v21,
                         v20,
                         v26,
                         v27,
                         (__int64)CImageData::QueryAbort,
                         a1) )
    {
      v9 = -2147467259;
    }
    else
    {
      v9 = 0;
      if ( !(unsigned int)CImageData::QueryAbort((_QWORD *)a1) )
      {
        Gdiplus::Image::GetVerticalResolution(v11);
        Gdiplus::Image::GetHorizontalResolution(v11);
        v22 = GdipBitmapSetResolution(*((_QWORD *)v17 + 1));
        if ( v22 )
          *((_DWORD *)v17 + 4) = v22;
        v24 = *(struct Image **)(a1 + 112);
        if ( !v24 )
          v24 = *(struct Image **)(a1 + 104);
        CImageData::_CopyImageProperties(v23, v24, v17);
        CImageData::_SetEditImage((CImageData *)a1, v17);
        *(_DWORD *)(a1 + 124) = 1;
        goto LABEL_30;
      }
      v9 = -2147467260;
    }
    (**(void (__fastcall ***)(Gdiplus::Bitmap *, __int64))v17)(v17, 1LL);
LABEL_30:
    GdipDeleteGraphics(v28);
  }
LABEL_32:
  v25 = *(CDecodeStream **)(a1 + 72);
  if ( v25 )
    CDecodeStream::Suspend(v25);
  return (unsigned int)v9;
}
