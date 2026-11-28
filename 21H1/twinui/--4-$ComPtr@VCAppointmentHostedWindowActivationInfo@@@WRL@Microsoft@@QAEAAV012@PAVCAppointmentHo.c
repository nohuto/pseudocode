/*
 * XREFs of ??4?$ComPtr@VCAppointmentHostedWindowActivationInfo@@@WRL@Microsoft@@QAEAAV012@PAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x101C0BE4
 * Callers:
 *     ?RuntimeClassInitialize@CAddAppointmentOperation@@QAEJPAUIAppointment@Appointments@ApplicationModel@Windows@@PBGPAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x101C4FD4 (-RuntimeClassInitialize@CAddAppointmentOperation@@QAEJPAUIAppointment@Appointments@ApplicationMo.c)
 *     ?RuntimeClassInitialize@CRemoveAppointmentOperation@@QAEJPBG0PAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x101C500F (-RuntimeClassInitialize@CRemoveAppointmentOperation@@QAEJPBG0PAVCAppointmentHostedWindowActivati.c)
 *     ?RuntimeClassInitialize@CRemoveAppointmentOperation@@QAEJPBGUDateTime@Foundation@Windows@@0PAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x101C505B (-RuntimeClassInitialize@CRemoveAppointmentOperation@@QAEJPBGUDateTime@Foundation@Windows@@0PAVCA.c)
 *     ?RuntimeClassInitialize@CReplaceAppointmentOperation@@QAEJPBGPAUIAppointment@Appointments@ApplicationModel@Windows@@0PAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x101C514D (-RuntimeClassInitialize@CReplaceAppointmentOperation@@QAEJPBGPAUIAppointment@Appointments@Applic.c)
 *     ?RuntimeClassInitialize@CReplaceAppointmentOperation@@QAEJPBGPAUIAppointment@Appointments@ApplicationModel@Windows@@UDateTime@Foundation@5@0PAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x101C51A4 (-RuntimeClassInitialize@CReplaceAppointmentOperation@@QAEJPBGPAUIAppointment@Appoint_ea_101C51A4.c)
 * Callees:
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsBase@@UICachedFileUpdaterActivatedEventArgs@Activation@ApplicationModel@Windows@@UIComponentUIPrivateActivatedEventArgs@Private@Foundation@8@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$CloakedIid@UIApplicationViewDataProvider@@@23@@23@@Details@WRL@Microsoft@@IAEKXZ @ 0x101C3CD8 (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCActivated.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCHostedFlyoutActivationInfoImpl@Actions@ApplicationModel@Windows@@UIHostedFlyoutActivationInfo@567@@Details@WRL@Microsoft@@UAGKXZ @ 0x101C4A20 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCHost_ea_101C4A20.c)
 */

int *__thiscall Microsoft::WRL::ComPtr<CAppointmentHostedWindowActivationInfo>::operator=(int *this, int a2)
{
  int v3; // eax

  v3 = *this;
  if ( *this != a2 )
  {
    if ( a2 )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::ICachedFileUpdaterActivatedEventArgs,Windows::Foundation::Private::IComponentUIPrivateActivatedEventArgs,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::CloakedIid<IApplicationViewDataProvider>>>::InternalAddRef(a2);
      v3 = *this;
    }
    *this = a2;
    if ( v3 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl,Windows::ApplicationModel::Actions::IHostedFlyoutActivationInfo>::Release(v3);
  }
  return this;
}
