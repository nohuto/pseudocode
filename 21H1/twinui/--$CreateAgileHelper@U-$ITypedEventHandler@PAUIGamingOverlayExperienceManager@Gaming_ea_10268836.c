/*
 * XREFs of ??$CreateAgileHelper@U?$ITypedEventHandler@PAUIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@_K@Foundation@Windows@@@Details@WRL@Microsoft@@YGJPAU?$ITypedEventHandler@PAUIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@_K@Foundation@Windows@@PAPAU345@@Z @ 0x10268836
 * Callers:
 *     ?Add@?$AgileEventSource@U?$ITypedEventHandler@PAUIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@_K@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QAEJPAU?$ITypedEventHandler@PAUIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@_K@Foundation@Windows@@PAUEventRegistrationToken@@@Z @ 0x1026CB82 (-Add@-$AgileEventSource@U-$ITypedEventHandler@PAUIGamingOverlayExperienceManager@Gam_ea_1026CB82.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$IEventHandler@PAUIInspectable@@@Foundation@Windows@@VFtmBase@23@@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x1009FFA0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$Implements@U-$.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??B?$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QAEPAVAgileRef@23@XZ @ 0x100A681B (--B-$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QAEPAVAgileRef@23@XZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$AsAgile@U?$ITypedEventHandler@PAUIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@_K@Foundation@Windows@@@WRL@Microsoft@@YGJPAU?$ITypedEventHandler@PAUIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@_K@Foundation@Windows@@PAVAgileRef@01@@Z @ 0x10267EE1 (--$AsAgile@U-$ITypedEventHandler@PAUIGamingOverlayExperienceManager@GamingOverlay@In_ea_10267EE1.c)
 *     Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long_(__stdcall_Windows::Foundation::ITypedEventHandler_impl_Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager___unsigned___int64_::_)(Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager___unsigned___int64)_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::ITypedEventHandler_Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager___unsigned___int64__Microsoft::WRL::FtmBase___lambda_16aaa0ed4aeb73d6e7382fcd174b9332___1_Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager___unsigned___int64___lambda_16aaa0ed4aeb73d6e7382fcd174b9332___ @ 0x102698D3 (Microsoft--WRL--Details--Make_Microsoft--WRL--Details--DelegateArgTraits_long_(__std_ea_102698D3.c)
 */

HRESULT __fastcall Microsoft::WRL::Details::CreateAgileHelper<Windows::Foundation::ITypedEventHandler<Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager *,unsigned __int64>>(
        IUnknown *a1,
        int **a2)
{
  int *v4; // eax
  HRESULT v5; // esi
  int **v6; // eax
  int *v7; // esi
  int v9; // [esp-4h] [ebp-30h]
  int *v10; // [esp+10h] [ebp-1Ch] BYREF
  int v11; // [esp+14h] [ebp-18h] BYREF
  int v12; // [esp+18h] [ebp-14h] BYREF
  int v13[3]; // [esp+1Ch] [ebp-10h] BYREF
  int v14; // [esp+28h] [ebp-4h]

  *a2 = 0;
  v13[0] = 0;
  v10 = v13;
  v4 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::AgileRef>::operator Microsoft::WRL::AgileRef *(&v10);
  v5 = Microsoft::WRL::AsAgile<Windows::Foundation::ITypedEventHandler<Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager *,unsigned __int64>>(
         a1,
         (IAgileReference **)v4);
  if ( v5 >= 0 )
  {
    v11 = v13[0];
    v13[0] = 0;
    v6 = (int **)Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long____stdcall_Windows::Foundation::ITypedEventHandler_impl_Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager___unsigned___int64_::___Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager___unsigned___int64__::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::ITypedEventHandler_Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager___unsigned___int64__Microsoft::WRL::FtmBase___lambda_16aaa0ed4aeb73d6e7382fcd174b9332___1_Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager___unsigned___int64___lambda_16aaa0ed4aeb73d6e7382fcd174b9332___(
                   &v12,
                   &v11);
    v7 = *v6;
    *v6 = 0;
    v10 = v7;
    if ( v12 )
    {
      v9 = v12;
      v12 = 0;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::IEventHandler<IInspectable *>,Microsoft::WRL::FtmBase>>::Release(v9);
    }
    v14 = 0;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v11);
    v14 = -1;
    if ( v7 )
    {
      *a2 = v7;
      v5 = 0;
      v10 = 0;
    }
    else
    {
      v5 = -2147024882;
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v10);
  }
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(v13);
  return v5;
}
