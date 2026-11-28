/*
 * XREFs of ??$CreateAgileHelper@U?$ITypedEventHandler@PEAUIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@@Details@WRL@Microsoft@@YAJPEAU?$ITypedEventHandler@PEAUIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@PEAPEAU345@@Z @ 0x1800B4CC8
 * Callers:
 *     ?Add@?$AgileEventSource@U?$ITypedEventHandler@PEAUIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAU?$ITypedEventHandler@PEAUIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@PEAUEventRegistrationToken@@@Z @ 0x1800B4C30 (-Add@-$AgileEventSource@U-$ITypedEventHandler@PEAUIGamingOverlayExperienceManager@GamingOverlay@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??B?$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVAgileRef@23@XZ @ 0x18002377C (--B-$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVAgileRef@23@XZ.c)
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager___IInspectable___::_)(Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager___IInspectable__)_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::ITypedEventHandler_Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager___IInspectable____Microsoft::WRL::FtmBase___lambda_1b429e164c77cafcbbae232a6eea0515___1_Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager___IInspectable___::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::ITypedEventHandler_Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager___IInspectable____Microsoft::WRL::FtmBase___lambda_1b429e164c77cafcbbae232a6eea0515___1_Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager___IInspectable___ @ 0x1800B4DB4 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--Foundation--IType_ea_1800B4DB4.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B8828 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::CreateAgileHelper<Windows::Foundation::ITypedEventHandler<Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager *,IInspectable *>>(
        IUnknown *pUnk,
        __int64 *a2)
{
  __int64 *v4; // rax
  IAgileReference **v5; // rdi
  HRESULT AgileReference; // ebx
  __int64 v7; // rbx
  void *v8; // rax
  __int64 v10; // rcx
  __int64 *v11; // [rsp+60h] [rbp+30h] BYREF
  __int64 **v12; // [rsp+68h] [rbp+38h] BYREF
  __int64 v13; // [rsp+70h] [rbp+40h] BYREF

  *a2 = 0LL;
  v11 = 0LL;
  v12 = &v11;
  v4 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::AgileRef>::operator Microsoft::WRL::AgileRef *((__int64 **)&v12);
  v5 = (IAgileReference **)v4;
  AgileReference = 0;
  if ( pUnk )
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v4);
    AgileReference = RoGetAgileReference(AGILEREFERENCE_DEFAULT, &GUID_e68faa72_52a3_5bc4_b581_d65a15f3e561, pUnk, v5);
  }
  else
  {
    v12 = 0LL;
    v10 = *v4;
    *v4 = 0LL;
    if ( v10 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v12);
  }
  if ( AgileReference >= 0 )
  {
    v12 = (__int64 **)v11;
    v11 = 0LL;
    v7 = 0LL;
    v8 = operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v8 )
      v7 = Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager___IInspectable___::___Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager___IInspectable____::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::ITypedEventHandler_Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager___IInspectable____Microsoft::WRL::FtmBase___lambda_1b429e164c77cafcbbae232a6eea0515___1_Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager___IInspectable___::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::ITypedEventHandler_Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager___IInspectable____Microsoft::WRL::FtmBase___lambda_1b429e164c77cafcbbae232a6eea0515___1_Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager___IInspectable___(
             v8,
             &v12);
    v13 = v7;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v12);
    if ( v7 )
    {
      v13 = 0LL;
      *a2 = v7;
      AgileReference = 0;
    }
    else
    {
      AgileReference = -2147024882;
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v13);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v11);
  return (unsigned int)AgileReference;
}
