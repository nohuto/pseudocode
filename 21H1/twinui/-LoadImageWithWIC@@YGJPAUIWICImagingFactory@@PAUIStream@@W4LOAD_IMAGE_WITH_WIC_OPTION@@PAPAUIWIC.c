/*
 * XREFs of ?LoadImageWithWIC@@YGJPAUIWICImagingFactory@@PAUIStream@@W4LOAD_IMAGE_WITH_WIC_OPTION@@PAPAUIWICBitmapSource@@PAPAUIWICBitmapFrameDecode@@PAU_GUID@@@Z @ 0x103CD677
 * Callers:
 *     ?LoadImageWithWIC@@YGJPAUIWICImagingFactory@@PAUHINSTANCE__@@PBGW4LOAD_IMAGE_WITH_WIC_OPTION@@PAPAUIWICBitmapSource@@@Z @ 0x103CE90F (-LoadImageWithWIC@@YGJPAUIWICImagingFactory@@PAUHINSTANCE__@@PBGW4LOAD_IMAGE_WITH_WIC_OPTION@@PA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _CoCreateInstance@20 @ 0x10126C8E (_CoCreateInstance@20.c)
 */

HRESULT __fastcall LoadImageWithWIC(void *a1, _DWORD **a2, int a3, _DWORD *a4, int a5, int a6)
{
  LPVOID v6; // esi
  HRESULT v7; // esi
  int v8; // edi
  int v10; // [esp+Ch] [ebp-Ch] BYREF
  _DWORD **v11; // [esp+10h] [ebp-8h] BYREF
  LPVOID ppv; // [esp+14h] [ebp-4h] BYREF

  v11 = a2;
  *a4 = 0;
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
      goto LABEL_10;
    v6 = ppv;
  }
  v10 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v10);
  v7 = (*(int (__thiscall **)(_DWORD, LPVOID, _DWORD **, GUID *, _DWORD, int *))(*(_DWORD *)v6 + 16))(
         *(_DWORD *)(*(_DWORD *)v6 + 16),
         v6,
         v11,
         &GUID_VendorMicrosoftBuiltIn,
         0,
         &v10);
  if ( v7 >= 0 )
  {
    v11 = 0;
    v8 = v10;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v11);
    v7 = (*(int (__thiscall **)(_DWORD, int, _DWORD, _DWORD ***))(*(_DWORD *)v8 + 52))(
           *(_DWORD *)(*(_DWORD *)v8 + 52),
           v8,
           0,
           &v11);
    if ( v7 >= 0 )
      v7 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, _DWORD *))**v11)(
             **v11,
             v11,
             &_GUID_00000120_a8f2_4877_ba0a_fd2b6645fb94,
             a4);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v11);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v10);
LABEL_10:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  return v7;
}
