/*
 * XREFs of ?ConvertHBITMAPToWICBitmap@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@W4WICBitmapAlphaChannelOption@@PEAPEAUIWICBitmapSource@@@Z @ 0x180377EDC
 * Callers:
 *     ?GetStreamFromHBITMAP@@YAJPEAUHBITMAP__@@W4BITMAP_VERSION@@PEAW4WTS_STREAMTYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x1803788D8 (-GetStreamFromHBITMAP@@YAJPEAUHBITMAP__@@W4BITMAP_VERSION@@PEAW4WTS_STREAMTYPE@@AEBU_GUID@@PEAPE.c)
 *     ?ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@UtagSIZE@@_NPEAPEAU2@@Z @ 0x1803F8464 (-ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@UtagSIZE@@_NPEAPEAU2@@Z.c)
 *     ?SaveImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@AEBU_GUID@@PEAUIStream@@@Z @ 0x1803F9918 (-SaveImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@AEBU_GUID@@PEAUIStream@@@Z.c)
 *     ?_SaveToFile@CScreenShooter@@CAJPEAUHBITMAP__@@PEBG@Z @ 0x180434BD8 (-_SaveToFile@CScreenShooter@@CAJPEAUHBITMAP__@@PEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ConvertHBITMAPToWICBitmap(
        struct IWICImagingFactory *a1,
        HBITMAP a2,
        unsigned int a3,
        struct IWICBitmapSource **a4)
{
  LPVOID v7; // rbx
  HRESULT v8; // ebx
  LPVOID ppv; // [rsp+50h] [rbp+8h] BYREF
  __int64 (__fastcall ***v11)(_QWORD, GUID *, struct IWICBitmapSource **); // [rsp+68h] [rbp+20h] BYREF

  *a4 = 0LL;
  ppv = a1;
  if ( !a1 || (((void (__fastcall *)(struct IWICImagingFactory *))a1->lpVtbl->AddRef)(a1), (v7 = ppv) == 0LL) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    v8 = CoCreateInstance(&CLSID_WICImagingFactory2, 0LL, 1u, &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70, &ppv);
    if ( v8 < 0 )
      goto LABEL_8;
    v7 = ppv;
  }
  v11 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  v8 = (*(__int64 (__fastcall **)(LPVOID, HBITMAP, _QWORD, _QWORD, __int64 (__fastcall ****)(_QWORD, GUID *, struct IWICBitmapSource **)))(*(_QWORD *)v7 + 168LL))(
         v7,
         a2,
         0LL,
         a3,
         &v11);
  if ( v8 >= 0 )
    v8 = (**v11)(v11, &GUID_00000120_a8f2_4877_ba0a_fd2b6645fb94, a4);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
LABEL_8:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v8;
}
