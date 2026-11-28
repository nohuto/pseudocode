/*
 * XREFs of ??1FindApplicationControllerActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x180266598
 * Callers:
 *     __lambda_0676b7c7619c529295674955ce9b6082_::operator()_::_1_::dtor$0 @ 0x180266ACC (__lambda_0676b7c7619c529295674955ce9b6082_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18007FC7C (-Destroy@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 */

void __fastcall InputDial::InputDialTelemetry::FindApplicationControllerActivity::~FindApplicationControllerActivity(
        InputDial::InputDialTelemetry::FindApplicationControllerActivity *this)
{
  *(_QWORD *)this = &InputDial::InputDialTelemetry::FindApplicationControllerActivity::`vftable';
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((__int64)this);
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
