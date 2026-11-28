/*
 * XREFs of ?ScaleImageWithWIC@@YGJPAUIWICImagingFactory@@PAUHBITMAP__@@UtagSIZE@@_NPAPAU2@@Z @ 0x103CD87F
 * Callers:
 *     ?CreateIconFromImagePathWithWIC@@YGJPAUIWICImagingFactory@@PBGI_NPAPAUHICON__@@@Z @ 0x103CD559 (-CreateIconFromImagePathWithWIC@@YGJPAUIWICImagingFactory@@PBGI_NPAPAUHICON__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?ScaleImageWithWIC@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@UtagSIZE@@_NPAPAU2@@Z @ 0x102A21B5 (-ScaleImageWithWIC@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@UtagSIZE@@_NPAPAU2@@Z.c)
 *     ?ConvertWICBitmapToHBITMAP@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@PAPAUHBITMAP__@@@Z @ 0x102B2041 (-ConvertWICBitmapToHBITMAP@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@PAPAUHBITMAP__@@@Z.c)
 *     ?ConvertHBITMAPToWICBitmap@@YGJPAUIWICImagingFactory@@PAUHBITMAP__@@W4WICBitmapAlphaChannelOption@@PAPAUIWICBitmapSource@@@Z @ 0x1036A3C0 (-ConvertHBITMAPToWICBitmap@@YGJPAUIWICImagingFactory@@PAUHBITMAP__@@W4WICBitmapAlphaChannelOptio.c)
 */

HRESULT __userpurge ScaleImageWithWIC@<eax>(
        int a1@<edx>,
        void *a2@<ecx>,
        struct IWICImagingFactory *a3,
        HBITMAP *a4,
        struct tagSIZE a5,
        bool a6,
        HBITMAP *a7)
{
  HRESULT v9; // esi
  enum WICBitmapAlphaChannelOption v11; // [esp+0h] [ebp-14h]
  bool v12; // [esp+0h] [ebp-14h]
  struct IWICBitmapSource *v13; // [esp+0h] [ebp-14h]
  struct IWICBitmapSource **v14; // [esp+4h] [ebp-10h]
  struct IWICBitmapSource **v15; // [esp+4h] [ebp-10h]
  HBITMAP *v16; // [esp+4h] [ebp-10h]
  HBITMAP__ v17; // [esp+Ch] [ebp-8h] BYREF
  enum WICBitmapInterpolationMode v18; // [esp+10h] [ebp-4h] BYREF

  v17.unused = 0;
  *a4 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v17.unused);
  v9 = ConvertHBITMAPToWICBitmap(a1, a2, 0, &v17, v11, v14);
  if ( v9 >= 0 )
  {
    v18 = WICBitmapInterpolationModeNearestNeighbor;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v18);
    v9 = ScaleImageWithWIC(v17.unused, a2, 0, &v18, a5, v12, v15);
    if ( v9 >= 0 )
      v9 = ConvertWICBitmapToHBITMAP(v18, a2, a4, v13, v16);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v18);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v17.unused);
  return v9;
}
