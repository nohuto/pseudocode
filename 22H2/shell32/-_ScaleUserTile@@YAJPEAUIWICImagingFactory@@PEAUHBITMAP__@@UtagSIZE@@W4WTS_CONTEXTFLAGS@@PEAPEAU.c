/*
 * XREFs of ?_ScaleUserTile@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@UtagSIZE@@W4WTS_CONTEXTFLAGS@@PEAPEAU2@@Z @ 0x18053E718
 * Callers:
 *     ?GetHomeGroupUserTileBitmap@@YAJPEBGUtagSIZE@@W4WTS_CONTEXTFLAGS@@PEAPEAUHBITMAP__@@@Z @ 0x18053E394 (-GetHomeGroupUserTileBitmap@@YAJPEBGUtagSIZE@@W4WTS_CONTEXTFLAGS@@PEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     ?ConvertHBITMAPToWICBitmap@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@W4WICBitmapAlphaChannelOption@@PEAPEAUIWICBitmapSource@@@Z @ 0x1800984D0 (-ConvertHBITMAPToWICBitmap@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@W4WICBitmapAlphaChannelOpt.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?ConvertWICBitmapToHBITMAP@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAPEAUHBITMAP__@@@Z @ 0x1804A6654 (-ConvertWICBitmapToHBITMAP@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAPEAUHBITMAP__@@@.c)
 *     ?ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@UtagSIZE@@_NPEAPEAU2@@Z @ 0x1804A7198 (-ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@UtagSIZE@@_NPEAPEAU2@@Z.c)
 *     ?PostProcessImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@W4WICPOSTPROCESS_FLAGS@@IPEAPEAU2@@Z @ 0x1805420C0 (-PostProcessImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@W4WICPOSTPROCESS_FLAG.c)
 */

__int64 __fastcall _ScaleUserTile(
        struct IWICImagingFactory *a1,
        HBITMAP a2,
        struct tagSIZE a3,
        __int64 a4,
        HBITMAP *a5)
{
  HBITMAP *v5; // r15
  unsigned int v6; // edi
  char v7; // si
  unsigned int cx; // ebx
  int v10; // ebp
  enum WICBitmapDitherType v11; // r9d
  struct IWICBitmapSource *v12; // rbx
  struct IWICBitmapSource *v14; // [rsp+30h] [rbp-28h] BYREF

  v5 = a5;
  v6 = 1;
  v7 = a4;
  cx = a3.cx;
  *a5 = 0LL;
  if ( (a4 & 1) != 0 )
  {
    v10 = ConvertHBITMAPToWICBitmap(a1, a2, *(_QWORD *)&a3, (struct IWICBitmapSource **)&a5);
    if ( v10 >= 0 )
    {
      if ( (v7 & 2) == 0 )
        v6 = (v7 & 4) != 0 ? 4 : 2;
      v10 = PostProcessImageWithWIC(a1, a5, v6, cx, &v14);
      if ( v10 >= 0 )
      {
        v12 = v14;
        v10 = ConvertWICBitmapToHBITMAP(a1, v14, v5, v11);
        ((void (__fastcall *)(struct IWICBitmapSource *))v12->lpVtbl->Release)(v12);
      }
      (*((void (__fastcall **)(HBITMAP *))*a5 + 2))(a5);
    }
  }
  else
  {
    return (unsigned int)ScaleImageWithWIC(a1, a2, a3, a4, v5);
  }
  return (unsigned int)v10;
}
