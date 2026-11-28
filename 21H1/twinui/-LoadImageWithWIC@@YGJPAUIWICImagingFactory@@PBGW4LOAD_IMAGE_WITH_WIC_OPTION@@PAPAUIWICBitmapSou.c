/*
 * XREFs of ?LoadImageWithWIC@@YGJPAUIWICImagingFactory@@PBGW4LOAD_IMAGE_WITH_WIC_OPTION@@PAPAUIWICBitmapSource@@PAU_GUID@@PAPAUIWICBitmapFrameDecode@@@Z @ 0x103CD768
 * Callers:
 *     ?CreateIconFromImagePathWithWIC@@YGJPAUIWICImagingFactory@@PBGI_NPAPAUHICON__@@@Z @ 0x103CD559 (-CreateIconFromImagePathWithWIC@@YGJPAUIWICImagingFactory@@PBGI_NPAPAUHICON__@@@Z.c)
 *     ?ValidateBadgeImage@CLockScreenApplicationManagerBase@@UAGJPBG0@Z @ 0x103E5D70 (-ValidateBadgeImage@CLockScreenApplicationManagerBase@@UAGJPBG0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _CoCreateInstance@20 @ 0x10126C8E (_CoCreateInstance@20.c)
 *     ?WICOrientateFrame@@YGJPAUIWICImagingFactory@@PAUIWICBitmapDecoder@@PAUIWICBitmapFrameDecode@@_NPAPAUIWICBitmapSource@@@Z @ 0x103CDC18 (-WICOrientateFrame@@YGJPAUIWICImagingFactory@@PAUIWICBitmapDecoder@@PAUIWICBitmapFrameDecode@@_N.c)
 */

HRESULT __fastcall LoadImageWithWIC(
        void *a1,
        struct IWICImagingFactory *a2,
        int a3,
        struct IWICBitmapFrameDecode *a4,
        int a5,
        int a6)
{
  LPVOID v6; // esi
  HRESULT v7; // esi
  int v8; // edi
  int v9; // eax
  bool v11; // [esp+0h] [ebp-18h]
  struct IWICBitmapSource **v12; // [esp+4h] [ebp-14h]
  int v13; // [esp+Ch] [ebp-Ch] BYREF
  struct IWICImagingFactory *v14; // [esp+10h] [ebp-8h] BYREF
  LPVOID ppv; // [esp+14h] [ebp-4h] BYREF

  v14 = a2;
  a4->lpVtbl = 0;
  ppv = a1;
  if ( a1 )
  {
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)a1 + 4))(*(_DWORD *)(*(_DWORD *)a1 + 4), a1);
    v6 = ppv;
  }
  else
  {
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
    v7 = CoCreateInstance(&CLSID_WICImagingFactory2, 0, 1u, &_GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70, &ppv);
    if ( v7 < 0 )
      goto LABEL_13;
    v6 = ppv;
  }
  v13 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v13);
  v7 = (*(int (__thiscall **)(_DWORD, LPVOID, struct IWICImagingFactory *, GUID *, unsigned int, _DWORD, int *))(*(_DWORD *)v6 + 12))(
         *(_DWORD *)(*(_DWORD *)v6 + 12),
         v6,
         v14,
         &GUID_VendorMicrosoftBuiltIn,
         0x80000000,
         0,
         &v13);
  if ( v7 >= 0 )
  {
    v14 = 0;
    v8 = v13;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v14);
    v7 = (*(int (__thiscall **)(_DWORD, int, _DWORD, struct IWICImagingFactory **))(*(_DWORD *)v8 + 52))(
           *(_DWORD *)(*(_DWORD *)v8 + 52),
           v8,
           0,
           &v14);
    if ( v7 >= 0 )
    {
      if ( a3 )
        v9 = WICOrientateFrame(v14, (struct IWICBitmapDecoder *)(a3 == 2), a4, v11, v12);
      else
        v9 = ((int (__thiscall *)(HRESULT (__stdcall *)(IWICImagingFactory *, const IID *const, void **), struct IWICImagingFactory *, GUID *, struct IWICBitmapFrameDecode *))v14->lpVtbl->QueryInterface)(
               v14->lpVtbl->QueryInterface,
               v14,
               &_GUID_00000120_a8f2_4877_ba0a_fd2b6645fb94,
               a4);
      v7 = v9;
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v14);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v13);
LABEL_13:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  return v7;
}
