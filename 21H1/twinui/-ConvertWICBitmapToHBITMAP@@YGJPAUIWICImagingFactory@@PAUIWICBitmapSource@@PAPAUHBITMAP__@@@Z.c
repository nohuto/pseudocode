/*
 * XREFs of ?ConvertWICBitmapToHBITMAP@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@PAPAUHBITMAP__@@@Z @ 0x102B2041
 * Callers:
 *     ?_CreatePackageElement@CSimpleAppList@@AAEJPBGPAVCSimpleUserDefaultLocaleCaseInsensitiveStringArray@@PAPAVElement@DirectUI@@@Z @ 0x102B299E (-_CreatePackageElement@CSimpleAppList@@AAEJPBGPAVCSimpleUserDefaultLocaleCaseInsensitiveStringAr.c)
 *     ?CreateIconFromImagePathWithWIC@@YGJPAUIWICImagingFactory@@PBGI_NPAPAUHICON__@@@Z @ 0x103CD559 (-CreateIconFromImagePathWithWIC@@YGJPAUIWICImagingFactory@@PBGI_NPAPAUHICON__@@@Z.c)
 *     ?ScaleImageWithWIC@@YGJPAUIWICImagingFactory@@PAUHBITMAP__@@UtagSIZE@@_NPAPAU2@@Z @ 0x103CD87F (-ScaleImageWithWIC@@YGJPAUIWICImagingFactory@@PAUHBITMAP__@@UtagSIZE@@_NPAPAU2@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?ConvertWICBitmapPixelFormat@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@U_GUID@@W4WICBitmapDitherType@@PAPAU2@@Z @ 0x102A1C7B (-ConvertWICBitmapPixelFormat@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@U_GUID@@W4WICBitmap.c)
 *     ?Convert32bppWICBitmapSourceToHBITMAP@@YGJPAUIWICBitmapSource@@PAPAUHBITMAP__@@@Z @ 0x102B1F52 (-Convert32bppWICBitmapSourceToHBITMAP@@YGJPAUIWICBitmapSource@@PAPAUHBITMAP__@@@Z.c)
 */

HRESULT __userpurge ConvertWICBitmapToHBITMAP@<eax>(
        int a1@<edx>,
        void *a2@<ecx>,
        HBITMAP *a3,
        struct IWICBitmapSource *a4,
        HBITMAP *a5)
{
  HRESULT v5; // esi
  struct IWICImagingFactory *v6; // ecx
  enum WICBitmapDitherType v8; // [esp+0h] [ebp-18h]
  struct IWICBitmapSource **v9; // [esp+4h] [ebp-14h]
  struct IWICBitmapSource v11; // [esp+10h] [ebp-8h] BYREF
  LPVOID ppv; // [esp+14h] [ebp-4h] BYREF

  *a3 = 0;
  ppv = a2;
  if ( a2 )
  {
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)a2 + 4))(*(_DWORD *)(*(_DWORD *)a2 + 4), a2);
  }
  else
  {
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
    v5 = CoCreateInstance(&CLSID_WICImagingFactory2, 0, 1u, &_GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70, &ppv);
    if ( v5 < 0 )
      goto LABEL_7;
  }
  v11.lpVtbl = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v11);
  v5 = ConvertWICBitmapPixelFormat(a1, (int)ppv, v6, &v11, GUID_WICPixelFormat32bppBGRA, v8, v9);
  if ( v5 >= 0 )
    v5 = Convert32bppWICBitmapSourceToHBITMAP((int *)v11.lpVtbl, a3);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v11);
LABEL_7:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  return v5;
}
