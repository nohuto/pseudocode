/*
 * XREFs of ?SaveImageWithWIC@@YGJPAUIWICImagingFactory@@PAUHBITMAP__@@ABU_GUID@@PAUIStream@@@Z @ 0x103CE968
 * Callers:
 *     ?Invoke@CScreenshotStreamedFileDataRequestedHandler@@UAGJPAUIOutputStream@Streams@Storage@Windows@@@Z @ 0x103FAEF0 (-Invoke@CScreenshotStreamedFileDataRequestedHandler@@UAGJPAUIOutputStream@Streams@Storage@Window.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_SaveImageWithWIC@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@ABU_GUID@@PBGPAUIStream@@@Z @ 0x10305F5B (-_SaveImageWithWIC@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@ABU_GUID@@PBGPAUIStream@@@Z.c)
 *     ?ConvertHBITMAPToWICBitmap@@YGJPAUIWICImagingFactory@@PAUHBITMAP__@@W4WICBitmapAlphaChannelOption@@PAPAUIWICBitmapSource@@@Z @ 0x1036A3C0 (-ConvertHBITMAPToWICBitmap@@YGJPAUIWICImagingFactory@@PAUHBITMAP__@@W4WICBitmapAlphaChannelOptio.c)
 */

HRESULT __userpurge SaveImageWithWIC@<eax>(
        int a1@<edx>,
        struct IWICImagingFactory *a2,
        IStream *a3,
        const struct _GUID *a4,
        struct IStream *a5)
{
  struct IWICImagingFactory *v6; // ecx
  HRESULT v7; // esi
  enum WICBitmapAlphaChannelOption v9; // [esp+0h] [ebp-8h]
  const unsigned __int16 *v10; // [esp+0h] [ebp-8h]
  HBITMAP__ v11; // [esp+4h] [ebp-4h] BYREF

  v11.unused = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v11.unused);
  v7 = ConvertHBITMAPToWICBitmap(a1, 0, 0, &v11, v9, (struct IWICBitmapSource **)v11.unused);
  if ( v7 >= 0 )
    v7 = _SaveImageWithWIC((IStream *)v11.unused, 0, v6, 0, a3, v10, (struct IStream *)v11.unused);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v11.unused);
  return v7;
}
