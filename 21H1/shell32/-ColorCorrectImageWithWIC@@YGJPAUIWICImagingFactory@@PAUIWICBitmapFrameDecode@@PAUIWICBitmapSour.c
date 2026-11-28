/*
 * XREFs of ?ColorCorrectImageWithWIC@@YGJPAUIWICImagingFactory@@PAUIWICBitmapFrameDecode@@PAUIWICBitmapSource@@PAPAU3@@Z @ 0x69CC08AE
 * Callers:
 *     ?TranscodeImage@@YGJPAUIShellItem@@_NPAUIStream@@PAI3@Z @ 0x69C95D1A (-TranscodeImage@@YGJPAUIShellItem@@_NPAUIStream@@PAI3@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_GetsRGBTransformer@@YGJPAUIWICBitmapFrameDecode@@PAUIWICBitmapSource@@PAUIWICImagingFactory@@PAPAUIWICColorTransform@@@Z @ 0x69CC0BF0 (-_GetsRGBTransformer@@YGJPAUIWICBitmapFrameDecode@@PAUIWICBitmapSource@@PAUIWICImagingFactory@@P.c)
 */

HRESULT __userpurge ColorCorrectImageWithWIC@<eax>(
        struct IWICBitmapFrameDecode *a1@<ecx>,
        struct IWICImagingFactory *a2,
        struct IWICBitmapFrameDecode *a3,
        struct IWICBitmapSource *a4,
        struct IWICBitmapSource **a5)
{
  LPVOID v6; // eax
  HRESULT v7; // esi
  int v8; // eax
  struct IWICImagingFactory *v10; // [esp+0h] [ebp-20h]
  struct IWICColorTransform **v11; // [esp+4h] [ebp-1Ch]
  LPVOID ppv; // [esp+18h] [ebp-8h] BYREF
  struct IWICBitmapSource v13; // [esp+1Ch] [ebp-4h] BYREF

  a3->lpVtbl = 0;
  v6 = a1;
  ppv = a1;
  if ( a1 )
  {
    ((void (__thiscall *)(ULONG (__stdcall *)(IWICBitmapFrameDecode *), struct IWICBitmapFrameDecode *))a1->lpVtbl->AddRef)(
      a1->lpVtbl->AddRef,
      a1);
    v6 = ppv;
  }
  if ( v6
    || (Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&ppv),
        v7 = CoCreateInstance(&CLSID_WICImagingFactory2, 0, 1u, &_GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70, &ppv),
        v7 >= 0) )
  {
    v13.lpVtbl = 0;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v13);
    if ( _GetsRGBTransformer(a1, &v13, v10, v11) < 0 )
      v8 = ((int (__thiscall *)(HRESULT (__stdcall *)(IWICImagingFactory *, const IID *const, void **), struct IWICImagingFactory *, GUID *, struct IWICBitmapFrameDecode *))a2->lpVtbl->QueryInterface)(
             a2->lpVtbl->QueryInterface,
             a2,
             &_GUID_00000120_a8f2_4877_ba0a_fd2b6645fb94,
             a3);
    else
      v8 = (*(int (__thiscall **)(_DWORD, struct IWICBitmapSourceVtbl *, GUID *, struct IWICBitmapFrameDecode *))v13.lpVtbl->QueryInterface)(
             *(_DWORD *)v13.lpVtbl->QueryInterface,
             v13.lpVtbl,
             &_GUID_00000120_a8f2_4877_ba0a_fd2b6645fb94,
             a3);
    v7 = v8;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v13);
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&ppv);
  return v7;
}
