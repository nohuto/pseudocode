/*
 * XREFs of ??$MakeAndInitialize@VCSwitchThumbnailFactory@@V1@AEAPEAUHWND__@@AEAW4DCOMPOSITION_BITMAP_INTERPOLATION_MODE@@PEAVCSwitchThumbnailDeviceManager@@@Details@WRL@Microsoft@@YAJPEAPEAVCSwitchThumbnailFactory@@AEAPEAUHWND__@@AEAW4DCOMPOSITION_BITMAP_INTERPOLATION_MODE@@$$QEAPEAVCSwitchThumbnailDeviceManager@@@Z @ 0x1800A557C
 * Callers:
 *     ?CreateFactoryForWindow@CSwitchThumbnailDeviceManager@@UEAAJPEAUHWND__@@W4DCOMPOSITION_BITMAP_INTERPOLATION_MODE@@PEAPEAUISwitchThumbnailFactory@@@Z @ 0x1800A5360 (-CreateFactoryForWindow@CSwitchThumbnailDeviceManager@@UEAAJPEAUHWND__@@W4DCOMPOSITION_BITMAP_IN.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0CSwitchThumbnailFactory@@QEAA@XZ @ 0x1800A5504 (--0CSwitchThumbnailFactory@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CSwitchThumbnailFactory@@QEAAJPEAUHWND__@@W4DCOMPOSITION_BITMAP_INTERPOLATION_MODE@@PEAUISwitchThumbnailDeviceManager@@@Z @ 0x1800A58D8 (-RuntimeClassInitialize@CSwitchThumbnailFactory@@QEAAJPEAUHWND__@@W4DCOMPOSITION_BITMAP_INTERPOL.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B8B08 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSwitchThumbnailFactory,CSwitchThumbnailFactory,HWND__ * &,enum DCOMPOSITION_BITMAP_INTERPOLATION_MODE &,CSwitchThumbnailDeviceManager *>(
        CSwitchThumbnailFactory **a1,
        _QWORD *a2,
        unsigned int *a3,
        _QWORD *a4)
{
  CSwitchThumbnailFactory *v8; // rax
  CSwitchThumbnailFactory *v9; // rbx
  int v10; // edi
  CSwitchThumbnailFactory *v12; // [rsp+20h] [rbp-38h] BYREF
  __int64 v13; // [rsp+28h] [rbp-30h]
  CSwitchThumbnailFactory *v14; // [rsp+30h] [rbp-28h]

  v13 = -2LL;
  *a1 = 0LL;
  v8 = (CSwitchThumbnailFactory *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v12 = v8;
  if ( v8 )
  {
    v14 = v8;
    v9 = CSwitchThumbnailFactory::CSwitchThumbnailFactory(v8);
    v12 = 0LL;
    v10 = CSwitchThumbnailFactory::RuntimeClassInitialize(
            v9,
            *a2,
            *a3,
            (*a4 + 88LL) & -(__int64)(*a4 != 0LL),
            v9,
            v13,
            v14);
    if ( v10 >= 0 )
    {
      if ( v9 )
        (*(void (__fastcall **)(CSwitchThumbnailFactory *))(*(_QWORD *)v9 + 8LL))(v9);
      *a1 = v9;
      v10 = 0;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}
