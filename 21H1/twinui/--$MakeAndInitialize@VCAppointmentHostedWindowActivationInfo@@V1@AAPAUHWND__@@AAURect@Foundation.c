/*
 * XREFs of ??$MakeAndInitialize@VCAppointmentHostedWindowActivationInfo@@V1@AAPAUHWND__@@AAURect@Foundation@Windows@@AAW4Placement@Popups@UI@5@@Details@WRL@Microsoft@@YGJPAPAVCAppointmentHostedWindowActivationInfo@@AAPAUHWND__@@AAURect@Foundation@Windows@@AAW4Placement@Popups@UI@7@@Z @ 0x101BEC62
 * Callers:
 *     ??$MakeAndInitialize@VCAppointmentHostedWindowActivationInfo@@V1@AAPAUHWND__@@ABURect@Foundation@Windows@@AAW4Placement@Popups@UI@5@@Details@WRL@Microsoft@@YGJV?$ComPtrRef@V?$ComPtr@VCAppointmentHostedWindowActivationInfo@@@WRL@Microsoft@@@012@AAPAUHWND__@@ABURect@Foundation@Windows@@AAW4Placement@Popups@UI@7@@Z @ 0x101BECDB (--$MakeAndInitialize@VCAppointmentHostedWindowActivationInfo@@V1@AAPAUHWND__@@ABURect@Foundation.c)
 *     ??R_lambda_cfb5193140cc7c2e742216d3e494dff8_@@QAEJAAV?$CBasicResult@E$0A@@Internal@Windows@@@Z @ 0x101C0E94 (--R_lambda_cfb5193140cc7c2e742216d3e494dff8_@@QAEJAAV-$CBasicResult@E$0A@@Internal@Windows@@@Z.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CAppointmentHostedWindowActivationInfo@@QAE@XZ @ 0x101C01B8 (--0CAppointmentHostedWindowActivationInfo@@QAE@XZ.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsBase@@UICachedFileUpdaterActivatedEventArgs@Activation@ApplicationModel@Windows@@UIComponentUIPrivateActivatedEventArgs@Private@Foundation@8@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$CloakedIid@UIApplicationViewDataProvider@@@23@@23@@Details@WRL@Microsoft@@IAEKXZ @ 0x101C3CD8 (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCActivated.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCHostedFlyoutActivationInfoImpl@Actions@ApplicationModel@Windows@@UIHostedFlyoutActivationInfo@567@@Details@WRL@Microsoft@@UAGKXZ @ 0x101C4A20 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCHost_ea_101C4A20.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<CAppointmentHostedWindowActivationInfo,CAppointmentHostedWindowActivationInfo,HWND__ * &,Windows::Foundation::Rect &,enum Windows::UI::Popups::Placement &>(
        CAppointmentHostedWindowActivationInfo **a1,
        int *a2,
        _DWORD *a3,
        int *a4)
{
  CAppointmentHostedWindowActivationInfo *v5; // eax
  CAppointmentHostedWindowActivationInfo *v7; // eax
  int v8; // edx
  CAppointmentHostedWindowActivationInfo *v9; // ebx
  int v10; // ecx

  *a1 = 0;
  v5 = (CAppointmentHostedWindowActivationInfo *)operator new(0x7Cu);
  if ( !v5 )
    return -2147024882;
  v7 = CAppointmentHostedWindowActivationInfo::CAppointmentHostedWindowActivationInfo(v5);
  v8 = *a2;
  v9 = v7;
  v10 = *a4;
  *((_DWORD *)v7 + 28) = 0;
  *((_DWORD *)v7 + 17) = 320;
  *((_DWORD *)v7 + 18) = 400;
  *((_DWORD *)v7 + 19) = *a3;
  *((_DWORD *)v7 + 20) = a3[1];
  *((_DWORD *)v7 + 21) = a3[2];
  *((_DWORD *)v7 + 22) = a3[3];
  *((_DWORD *)v7 + 23) = v10;
  *((_DWORD *)v7 + 12) = v8;
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::ICachedFileUpdaterActivatedEventArgs,Windows::Foundation::Private::IComponentUIPrivateActivatedEventArgs,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::CloakedIid<IApplicationViewDataProvider>>>::InternalAddRef(v7);
  *a1 = v9;
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl,Windows::ApplicationModel::Actions::IHostedFlyoutActivationInfo>::Release(v9);
  return 0;
}
