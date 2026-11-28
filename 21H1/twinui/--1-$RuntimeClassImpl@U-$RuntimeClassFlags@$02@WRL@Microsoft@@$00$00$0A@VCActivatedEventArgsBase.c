/*
 * XREFs of ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsBase@@UIContactActivatedEventArgs@Activation@ApplicationModel@Windows@@UIContactCallActivatedEventArgs@678@@Details@WRL@Microsoft@@UAE@XZ @ 0x101C0A15
 * Callers:
 *     ??_G?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@VCActivatedEventArgsBase@@UIAppointmentsProviderActivatedEventArgs@Activation@ApplicationModel@Windows@@UIAppointmentsProviderShowTimeFrameActivatedEventArgs@678@@WRL@Microsoft@@UAEPAXI@Z @ 0x101C1570 (--_G-$RuntimeClass@U-$RuntimeClassFlags@$02@WRL@Microsoft@@VCActivatedEventArgsBase@@UIAppointme.c)
 *     ??_GCAppointmentsProviderRemoveAppointmentActivatedEventArgs@@UAEPAXI@Z @ 0x101C16C0 (--_GCAppointmentsProviderRemoveAppointmentActivatedEventArgs@@UAEPAXI@Z.c)
 *     ??_GCAppointmentsProviderShowTimeFrameActivatedEventArgs@@UAEPAXI@Z @ 0x101C1710 (--_GCAppointmentsProviderShowTimeFrameActivatedEventArgs@@UAEPAXI@Z.c)
 *     ??1CContactPostActivatedEventArgs@@UAE@XZ @ 0x1021FF03 (--1CContactPostActivatedEventArgs@@UAE@XZ.c)
 *     ??_GCContactMapActivatedEventArgs@@UAEPAXI@Z @ 0x10220290 (--_GCContactMapActivatedEventArgs@@UAEPAXI@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ITypedEventHandler@PAVAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@@PAUIInspectable@@@Foundation@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100A7B30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$ITypedEventHan.c)
 */

void __thiscall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::IContactActivatedEventArgs,Windows::ApplicationModel::Activation::IContactCallActivatedEventArgs>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::IContactActivatedEventArgs,Windows::ApplicationModel::Activation::IContactCallActivatedEventArgs>(
        CActivatedEventArgsBase *this)
{
  int v2; // ecx

  v2 = *((_DWORD *)this + 25);
  if ( v2 < 0 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem *,IInspectable *>>::Release(2 * v2);
  CActivatedEventArgsBase::~CActivatedEventArgsBase(this);
}
