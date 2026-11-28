/*
 * XREFs of ??1OnClientWindowReadyForPresentationChanged@ApplicationHostTelemetry@@QEAA@XZ @ 0x180150C00
 * Callers:
 *     ?OnClientWindowReadyForPresentationChanged@HostedApplicationExperienceManager@@AEAAJPEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@3456@@Z @ 0x1801551E0 (-OnClientWindowReadyForPresentationChanged@HostedApplicationExperienceManager@@AEAAJPEAUIClientW.c)
 *     _HostedApplicationExperienceManager::OnClientWindowReadyForPresentationChanged_::_1_::dtor$0 @ 0x18015578A (_HostedApplicationExperienceManager--OnClientWindowReadyForPresentationChanged_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18015364C (-Destroy@-$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Para.c)
 */

void __fastcall ApplicationHostTelemetry::OnClientWindowReadyForPresentationChanged::~OnClientWindowReadyForPresentationChanged(
        ApplicationHostTelemetry::OnClientWindowReadyForPresentationChanged *this)
{
  *(_QWORD *)this = &ApplicationHostTelemetry::OnClientWindowReadyForPresentationChanged::`vftable';
  wil::ActivityBase<ApplicationHostLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<ApplicationHostLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ApplicationHostLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
