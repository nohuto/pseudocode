/*
 * XREFs of ??$MakeAndInitialize@VDynamicProgIdManagerWrapper@Details@DynamicProgIdHelpers@@UIDynamicProgIdManager@FileAssociations@PlatformExtensions@Internal@Windows@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIDynamicProgIdManager@FileAssociations@PlatformExtensions@Internal@Windows@@@Z @ 0x180089F6C
 * Callers:
 *     AssocCreateElement @ 0x180089620 (AssocCreateElement.c)
 *     ?GetDynamicProgIdManager@DynamicProgIdHelpers@@YA?AV?$ComPtr@UIDynamicProgIdManager@FileAssociations@PlatformExtensions@Internal@Windows@@@WRL@Microsoft@@XZ @ 0x1800BB338 (-GetDynamicProgIdManager@DynamicProgIdHelpers@@YA-AV-$ComPtr@UIDynamicProgIdManager@FileAssociat.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801140F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DynamicProgIdSupport@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801229B8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DynamicProgIdSupport@@@details@wil@@QEAAX.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<DynamicProgIdHelpers::Details::DynamicProgIdManagerWrapper,Windows::Internal::PlatformExtensions::FileAssociations::IDynamicProgIdManager,>(
        _QWORD *a1)
{
  IUnknown *v2; // rbx
  IUnknown *v3; // rsi
  LPUNKNOWN v4; // rdi
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rbp
  struct IUnknownVtbl *lpVtbl; // rcx
  LPUNKNOWN v7; // rcx
  unsigned int v8; // edi
  LPUNKNOWN ppunkMarshal; // [rsp+28h] [rbp-30h] BYREF

  *a1 = 0LL;
  v2 = (IUnknown *)operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v2[2].lpVtbl = (struct IUnknownVtbl *)&CActivatedEventArgsBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
    v3 = v2 + 5;
    v2[5].lpVtbl = 0LL;
    ppunkMarshal = 0LL;
    if ( CoCreateFreeThreadedMarshaler(0LL, &ppunkMarshal) >= 0 )
    {
      v4 = ppunkMarshal;
      QueryInterface = ppunkMarshal->lpVtbl->QueryInterface;
      lpVtbl = v3->lpVtbl;
      if ( v3->lpVtbl )
      {
        v3->lpVtbl = 0LL;
        (*((void (__fastcall **)(struct IUnknownVtbl *))lpVtbl->QueryInterface + 2))(lpVtbl);
      }
      ((void (__fastcall *)(LPUNKNOWN, GUID *, IUnknown *))QueryInterface)(
        v4,
        &GUID_00000003_0000_0000_c000_000000000046,
        &v2[5]);
    }
    v7 = ppunkMarshal;
    if ( ppunkMarshal )
    {
      ppunkMarshal = 0LL;
      ((void (__fastcall *)(LPUNKNOWN))v7->lpVtbl->Release)(v7);
    }
    v2[7].lpVtbl = (struct IUnknownVtbl *)1;
    v2->lpVtbl = (struct IUnknownVtbl *)&Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<1>,Windows::Internal::PlatformExtensions::FileAssociations::IDynamicProgIdManager,Microsoft::WRL::FtmBase>::`vftable';
    v2[1].lpVtbl = (struct IUnknownVtbl *)&Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<1>,Windows::Internal::PlatformExtensions::FileAssociations::IDynamicProgIdManager,Microsoft::WRL::FtmBase>::`vftable'{for `IWeakReferenceSource'};
    v2[2].lpVtbl = (struct IUnknownVtbl *)&DynamicProgIdHelpers::Details::DynamicProgIdManagerWrapper::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
    v2->lpVtbl = (struct IUnknownVtbl *)&DynamicProgIdHelpers::Details::DynamicProgIdManagerWrapper::`vftable';
    v2[1].lpVtbl = (struct IUnknownVtbl *)&Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<1>,Windows::Internal::PlatformExtensions::FileAssociations::IDynamicProgIdManager,Microsoft::WRL::FtmBase>::`vftable'{for `IWeakReferenceSource'};
    v2[2].lpVtbl = (struct IUnknownVtbl *)&DynamicProgIdHelpers::Details::DynamicProgIdManagerWrapper::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
    v2[8].lpVtbl = 0LL;
    ppunkMarshal = v2;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_DynamicProgIdSupport>::ReportUsage(
      &`wil::Feature<__WilFeatureTraits_Feature_DynamicProgIdSupport>::GetImpl'::`2'::impl,
      0LL);
    v8 = ((__int64 (__fastcall *)(IUnknown *, GUID *, _QWORD *))v2->lpVtbl->QueryInterface)(
           v2,
           &GUID_cb814b2c_1013_5575_b900_2cf392e8c050,
           a1);
    ((void (__fastcall *)(IUnknown *))v2->lpVtbl->Release)(v2);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v8;
}
