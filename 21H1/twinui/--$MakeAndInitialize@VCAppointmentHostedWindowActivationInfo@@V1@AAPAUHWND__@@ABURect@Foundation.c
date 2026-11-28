/*
 * XREFs of ??$MakeAndInitialize@VCAppointmentHostedWindowActivationInfo@@V1@AAPAUHWND__@@ABURect@Foundation@Windows@@AAW4Placement@Popups@UI@5@@Details@WRL@Microsoft@@YGJV?$ComPtrRef@V?$ComPtr@VCAppointmentHostedWindowActivationInfo@@@WRL@Microsoft@@@012@AAPAUHWND__@@ABURect@Foundation@Windows@@AAW4Placement@Popups@UI@7@@Z @ 0x101BECDB
 * Callers:
 *     ??R_lambda_4f9313d2456badc36e15a1b9f02e99cc_@@QAEJAAVCHSTRINGResult@Internal@Windows@@@Z @ 0x101C0C17 (--R_lambda_4f9313d2456badc36e15a1b9f02e99cc_@@QAEJAAVCHSTRINGResult@Internal@Windows@@@Z.c)
 *     ??R_lambda_70fdd6de5e9676ed48497c63ddc595b5_@@QAEJAAVCHSTRINGResult@Internal@Windows@@@Z @ 0x101C0D41 (--R_lambda_70fdd6de5e9676ed48497c63ddc595b5_@@QAEJAAVCHSTRINGResult@Internal@Windows@@@Z.c)
 * Callees:
 *     ??$MakeAndInitialize@VCAppointmentHostedWindowActivationInfo@@V1@AAPAUHWND__@@AAURect@Foundation@Windows@@AAW4Placement@Popups@UI@5@@Details@WRL@Microsoft@@YGJPAPAVCAppointmentHostedWindowActivationInfo@@AAPAUHWND__@@AAURect@Foundation@Windows@@AAW4Placement@Popups@UI@7@@Z @ 0x101BEC62 (--$MakeAndInitialize@VCAppointmentHostedWindowActivationInfo@@V1@AAPAUHWND__@@AAURect@Foundation.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCHostedFlyoutActivationInfoImpl@Actions@ApplicationModel@Windows@@UIHostedFlyoutActivationInfo@567@@Details@WRL@Microsoft@@UAGKXZ @ 0x101C4A20 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCHost_ea_101C4A20.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<CAppointmentHostedWindowActivationInfo,CAppointmentHostedWindowActivationInfo,HWND__ * &,Windows::Foundation::Rect const &,enum Windows::UI::Popups::Placement &>(
        int *a1,
        _DWORD *a2,
        CAppointmentHostedWindowActivationInfo **a3,
        int *a4)
{
  CAppointmentHostedWindowActivationInfo *v6; // eax

  v6 = *a3;
  if ( *a3 )
  {
    *a3 = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl,Windows::ApplicationModel::Actions::IHostedFlyoutActivationInfo>::Release(v6);
  }
  return Microsoft::WRL::Details::MakeAndInitialize<CAppointmentHostedWindowActivationInfo,CAppointmentHostedWindowActivationInfo,HWND__ * &,Windows::Foundation::Rect &,enum Windows::UI::Popups::Placement &>(
           a3,
           a1,
           a2,
           a4);
}
