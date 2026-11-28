/*
 * XREFs of ??$MakeAndInitialize@VCharmsBarStyleFlyoutExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@AEAPEBGAEAW4LIGHT_DISMISS_FLAGS@@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@AEAPEBGAEAW4LIGHT_DISMISS_FLAGS@@2@Z @ 0x180227DF4
 * Callers:
 *     CharmsBarStyleFlyoutExperienceManager_CreateInstanceWithHost @ 0x18022B4DC (CharmsBarStyleFlyoutExperienceManager_CreateInstanceWithHost.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B8B08 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ??0CharmsBarStyleFlyoutExperienceManager@@QEAA@XZ @ 0x18022832C (--0CharmsBarStyleFlyoutExperienceManager@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CharmsBarStyleFlyoutExperienceManager,IInspectable,IServiceProvider * &,unsigned short const * &,enum LIGHT_DISMISS_FLAGS &,unsigned short const * &>(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3,
        unsigned int *a4,
        _QWORD *a5)
{
  CharmsBarStyleFlyoutExperienceManager *v9; // rax
  int v10; // ebx
  CharmsBarStyleFlyoutExperienceManager *v11; // rdi
  __int64 v13[4]; // [rsp+30h] [rbp-38h] BYREF

  v13[1] = -2LL;
  *a1 = 0LL;
  v9 = (CharmsBarStyleFlyoutExperienceManager *)operator new(0x1F0uLL, (const struct std::nothrow_t *)&std::nothrow);
  v13[0] = (__int64)v9;
  if ( v9 )
  {
    v13[2] = (__int64)v9;
    v11 = CharmsBarStyleFlyoutExperienceManager::CharmsBarStyleFlyoutExperienceManager(v9);
    v13[0] = (__int64)v11;
    v10 = (*(__int64 (__fastcall **)(CharmsBarStyleFlyoutExperienceManager *, _QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v11 + 56LL))(
            v11,
            *a2,
            *a3,
            *a4,
            *a5);
    if ( v10 >= 0 )
      v10 = (**(__int64 (__fastcall ***)(CharmsBarStyleFlyoutExperienceManager *, GUID *, _QWORD *))v11)(
              v11,
              &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
              a1);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v13);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}
