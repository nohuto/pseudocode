/*
 * XREFs of ??1SetMode@TabletModeControllerTelemetry@@QEAA@XZ @ 0x1803D8DA4
 * Callers:
 *     _lambda_b1dc2ac852c2ac3d91b25142cf6b774e_::operator() @ 0x1800D1FD8 (_lambda_b1dc2ac852c2ac3d91b25142cf6b774e_--operator().c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18002954C (-Destroy@-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 */

void __fastcall TabletModeControllerTelemetry::SetMode::~SetMode(TabletModeControllerTelemetry::SetMode *this)
{
  *(_QWORD *)this = &TabletModeControllerTelemetry::SetMode::`vftable';
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
