/*
 * XREFs of ?LoadImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIStream@@W4LOAD_IMAGE_WITH_WIC_OPTION@@PEAPEAUIWICBitmapSource@@PEAPEAUIWICBitmapFrameDecode@@PEAU_GUID@@@Z @ 0x1803F9D4C
 * Callers:
 *     ?LoadImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHINSTANCE__@@PEBGW4LOAD_IMAGE_WITH_WIC_OPTION@@PEAPEAUIWICBitmapSource@@@Z @ 0x1803FB3F4 (-LoadImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHINSTANCE__@@PEBGW4LOAD_IMAGE_WITH_WIC_OPTION@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     CoCreateInstance_0 @ 0x1800B92DB (CoCreateInstance_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall LoadImageWithWIC(void *a1, __int64 a2, __int64 a3, _QWORD *a4, __int64 a5)
{
  LPVOID v7; // rbx
  HRESULT v8; // ebx
  __int64 v9; // rbx
  LPVOID ppv; // [rsp+50h] [rbp+20h] BYREF
  __int64 (__fastcall ***v12)(_QWORD, GUID *, _QWORD *); // [rsp+68h] [rbp+38h] BYREF

  *a4 = 0LL;
  ppv = a1;
  if ( !a1 || ((*(void (__fastcall **)(void *))(*(_QWORD *)a1 + 8LL))(a1), (v7 = ppv) == 0LL) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    v8 = CoCreateInstance_0(&CLSID_WICImagingFactory2, 0LL, 1u, &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70, &ppv);
    if ( v8 < 0 )
      goto LABEL_10;
    v7 = ppv;
  }
  a5 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&a5);
  v8 = (*(__int64 (__fastcall **)(LPVOID, __int64, GUID *, _QWORD, __int64 *))(*(_QWORD *)v7 + 32LL))(
         v7,
         a2,
         &GUID_VendorMicrosoftBuiltIn,
         0LL,
         &a5);
  if ( v8 >= 0 )
  {
    v12 = 0LL;
    v9 = a5;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
    v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v9 + 104LL))(v9, 0LL, &v12);
    if ( v8 >= 0 )
      v8 = (**v12)(v12, &GUID_00000120_a8f2_4877_ba0a_fd2b6645fb94, a4);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&a5);
LABEL_10:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v8;
}
