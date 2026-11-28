/*
 * XREFs of ?LoadImageWithWIC@@YGJPAUIWICImagingFactory@@PAUHINSTANCE__@@PBGW4LOAD_IMAGE_WITH_WIC_OPTION@@PAPAUIWICBitmapSource@@@Z @ 0x103CE90F
 * Callers:
 *     ?_CreatePackageElement@CSimpleAppList@@AAEJPBGPAVCSimpleUserDefaultLocaleCaseInsensitiveStringArray@@PAPAVElement@DirectUI@@@Z @ 0x102B299E (-_CreatePackageElement@CSimpleAppList@@AAEJPBGPAVCSimpleUserDefaultLocaleCaseInsensitiveStringAr.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?LoadImageWithWIC@@YGJPAUIWICImagingFactory@@PAUIStream@@W4LOAD_IMAGE_WITH_WIC_OPTION@@PAPAUIWICBitmapSource@@PAPAUIWICBitmapFrameDecode@@PAU_GUID@@@Z @ 0x103CD677 (-LoadImageWithWIC@@YGJPAUIWICImagingFactory@@PAUIStream@@W4LOAD_IMAGE_WITH_WIC_OPTION@@PAPAUIWIC.c)
 */

HRESULT __fastcall LoadImageWithWIC(void *a1, int a2, int a3, int a4, _DWORD *a5)
{
  int v7; // ecx
  HRESULT ImageWithWIC; // esi
  _DWORD **v10; // [esp+Ch] [ebp-4h] BYREF

  v10 = 0;
  *a5 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v10);
  ImageWithWIC = SHCreateStreamOnModuleResourceW(a2, a3, &stru_10091D78, &v10);
  if ( ImageWithWIC >= 0 )
    ImageWithWIC = LoadImageWithWIC(a1, v10, v7, a5, v7, v7);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v10);
  return ImageWithWIC;
}
