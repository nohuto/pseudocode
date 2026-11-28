/*
 * XREFs of ?LoadImageWithWIC@@YGJPAUIWICImagingFactory@@PAUIStream@@W4LOAD_IMAGE_WITH_WIC_OPTION@@PAPAUIWICBitmapSource@@PAPAUIWICBitmapFrameDecode@@PAU_GUID@@@Z @ 0x69CC0228
 * Callers:
 *     ?CreateIconFromStreamWithWIC@@YGJPAUIWICImagingFactory@@PAUIStream@@I_NPAPAUHICON__@@@Z @ 0x69CC0151 (-CreateIconFromStreamWithWIC@@YGJPAUIWICImagingFactory@@PAUIStream@@I_NPAPAUHICON__@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?WICOrientateFrame@@YGJPAUIWICImagingFactory@@PAUIWICBitmapDecoder@@PAUIWICBitmapFrameDecode@@_NPAPAUIWICBitmapSource@@@Z @ 0x6992F66B (-WICOrientateFrame@@YGJPAUIWICImagingFactory@@PAUIWICBitmapDecoder@@PAUIWICBitmapFrameDecode@@_N.c)
 */

HRESULT __fastcall LoadImageWithWIC(
        void *a1,
        struct IWICImagingFactory *a2,
        int a3,
        struct IWICBitmapSource *a4,
        int a5,
        int a6)
{
  LPVOID v6; // esi
  HRESULT v7; // esi
  void *v8; // edi
  bool v10; // [esp+0h] [ebp-18h]
  struct IWICBitmapSource **v11; // [esp+4h] [ebp-14h]
  void *v12; // [esp+Ch] [ebp-Ch] BYREF
  struct IWICImagingFactory *v13; // [esp+10h] [ebp-8h] BYREF
  LPVOID ppv; // [esp+14h] [ebp-4h] BYREF

  v13 = a2;
  a4->lpVtbl = 0;
  ppv = a1;
  if ( a1 )
  {
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)a1 + 4))(*(_DWORD *)(*(_DWORD *)a1 + 4), a1);
    v6 = ppv;
  }
  else
  {
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&ppv);
    v7 = CoCreateInstance(&CLSID_WICImagingFactory2, 0, 1u, &_GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70, &ppv);
    if ( v7 < 0 )
      goto LABEL_10;
    v6 = ppv;
  }
  v12 = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v12);
  v7 = (*(int (__thiscall **)(_DWORD, LPVOID, struct IWICImagingFactory *, GUID *, _DWORD, void **))(*(_DWORD *)v6 + 16))(
         *(_DWORD *)(*(_DWORD *)v6 + 16),
         v6,
         v13,
         &GUID_VendorMicrosoftBuiltIn,
         0,
         &v12);
  if ( v7 >= 0 )
  {
    v13 = 0;
    v8 = v12;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v13);
    v7 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, struct IWICImagingFactory **))(*(_DWORD *)v8 + 52))(
           *(_DWORD *)(*(_DWORD *)v8 + 52),
           v8,
           0,
           &v13);
    if ( v7 >= 0 )
      v7 = WICOrientateFrame(v12, v13, (struct IWICBitmapDecoder *)1, a4, v10, v11);
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v13);
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v12);
LABEL_10:
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&ppv);
  return v7;
}
