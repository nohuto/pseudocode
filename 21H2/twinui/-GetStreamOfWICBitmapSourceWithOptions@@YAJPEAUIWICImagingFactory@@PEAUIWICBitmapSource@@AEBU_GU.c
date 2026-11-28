/*
 * XREFs of ?GetStreamOfWICBitmapSourceWithOptions@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GUID@@U3@W4EncodingOptions@@PEAPEAUIStream@@@Z @ 0x1802F70A0
 * Callers:
 *     ?_SaveImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GUID@@PEBGPEAUIStream@@@Z @ 0x1802F9170 (-_SaveImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GUID@@PEBGPEAUIStream@.c)
 *     ?GetStreamFromHBITMAP@@YAJPEAUHBITMAP__@@W4BITMAP_VERSION@@PEAW4WTS_STREAMTYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x18037AAF8 (-GetStreamFromHBITMAP@@YAJPEAUHBITMAP__@@W4BITMAP_VERSION@@PEAW4WTS_STREAMTYPE@@AEBU_GUID@@PEAPE.c)
 *     ?CreateReadOnlyRandomAccessStreamFromHBITMAP@@YAJPEAUHBITMAP__@@AEBU_GUID@@PEAPEAUIRandomAccessStream@Streams@Storage@Windows@@@Z @ 0x180433478 (-CreateReadOnlyRandomAccessStreamFromHBITMAP@@YAJPEAUHBITMAP__@@AEBU_GUID@@PEAPEAUIRandomAccessS.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180013DC0 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     SHCreateMemoryStream @ 0x1801BE150 (SHCreateMemoryStream.c)
 *     ?AddFrameToWICBitmap@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapEncoder@@PEAUIWICBitmapSource@@U_GUID@@W4EncodingOptions@@@Z @ 0x1802F504C (-AddFrameToWICBitmap@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapEncoder@@PEAUIWICBitmapSource@@U_.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall GetStreamOfWICBitmapSourceWithOptions(
        void *a1,
        struct IWICBitmapSource *a2,
        __int64 a3,
        struct _GUID *a4,
        char a5,
        IStream **a6)
{
  IStream **v9; // rsi
  int v10; // ebx
  IStream *v11; // rdi
  LPVOID v12; // rbx
  IStream *v14[2]; // [rsp+30h] [rbp-20h] BYREF
  struct _GUID v15; // [rsp+40h] [rbp-10h] BYREF
  LPVOID ppv; // [rsp+80h] [rbp+30h] BYREF

  v14[1] = (IStream *)-2LL;
  v9 = a6;
  *a6 = 0LL;
  ppv = a1;
  if ( a1 )
    (*(void (__fastcall **)(void *))(*(_QWORD *)a1 + 8LL))(a1);
  if ( ppv
    || (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv),
        v10 = CoCreateInstance(&CLSID_WICImagingFactory2, 0LL, 1u, &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70, &ppv),
        v10 >= 0) )
  {
    v14[0] = 0LL;
    v10 = SHCreateMemoryStream(0LL, 0, v14);
    v11 = v14[0];
    if ( v10 >= 0 )
    {
      a6 = 0LL;
      v12 = ppv;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a6);
      v10 = (*(__int64 (__fastcall **)(LPVOID, __int64, GUID *, IStream ***))(*(_QWORD *)v12 + 64LL))(
              v12,
              a3,
              &GUID_VendorMicrosoft,
              &a6);
      if ( v10 >= 0 )
      {
        v10 = ((__int64 (__fastcall *)(IStream **, IStream *, __int64))(*a6)[3].__vftable)(a6, v11, 2LL);
        if ( v10 >= 0 )
        {
          v15 = *a4;
          v10 = AddFrameToWICBitmap((struct IWICImagingFactory *)ppv, (__int64)a6, a2, &v15, a5);
          if ( v10 >= 0 )
          {
            v10 = ((__int64 (__fastcall *)(IStream **))(*a6)[11].__vftable)(a6);
            if ( v10 >= 0 )
            {
              v10 = ((__int64 (__fastcall *)(IStream *, _QWORD, _QWORD, _QWORD))v11->Seek)(
                      v11,
                      *(_QWORD *)&`GetStreamOfWICBitmapSourceWithOptions'::`23'::lnBeginning,
                      0LL,
                      0LL);
              if ( v10 >= 0 )
              {
                Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)v14);
                *v9 = v11;
                v10 = 0;
              }
            }
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a6);
    }
    if ( v11 )
    {
      v14[0] = 0LL;
      ((void (__fastcall *)(IStream *))v11->Release)(v11);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v10;
}
