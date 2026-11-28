/*
 * XREFs of ?Invoke@CScreenshotStreamedFileDataRequestedHandler@@UAGJPAUIOutputStream@Streams@Storage@Windows@@@Z @ 0x103FAEF0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     _SHCreateMemoryStream@12 @ 0x10209969 (_SHCreateMemoryStream@12.c)
 *     ?SaveImageWithWIC@@YGJPAUIWICImagingFactory@@PAUHBITMAP__@@ABU_GUID@@PAUIStream@@@Z @ 0x103CE968 (-SaveImageWithWIC@@YGJPAUIWICImagingFactory@@PAUHBITMAP__@@ABU_GUID@@PAUIStream@@@Z.c)
 *     ?CopyStreamToOutputStream@@YGJPAUIStream@@PAUIOutputStream@Streams@Storage@Windows@@@Z @ 0x103F9C2D (-CopyStreamToOutputStream@@YGJPAUIStream@@PAUIOutputStream@Streams@Storage@Windows@@@Z.c)
 */

int __stdcall CScreenshotStreamedFileDataRequestedHandler::Invoke(
        CScreenshotStreamedFileDataRequestedHandler *this,
        struct Windows::Storage::Streams::IOutputStream *a2)
{
  struct IWICImagingFactory *v2; // ecx
  int v3; // esi
  const struct _GUID *v5; // [esp+0h] [ebp-8h]
  HBITMAP v6; // [esp+4h] [ebp-4h] BYREF

  v6 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v6);
  v3 = SHCreateMemoryStream(0, 0, (IStream **)&v6);
  if ( v3 >= 0 )
  {
    v3 = SaveImageWithWIC(*(_DWORD *)(*((_DWORD *)this + 7) + 4), v2, (IStream *)v6, v5, (struct IStream *)v6);
    if ( v3 >= 0 )
      v3 = CopyStreamToOutputStream((IStream *)v6, (int)a2);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v6);
  return v3;
}
