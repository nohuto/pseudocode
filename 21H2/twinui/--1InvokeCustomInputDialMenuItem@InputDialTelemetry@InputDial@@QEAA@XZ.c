/*
 * XREFs of ??1InvokeCustomInputDialMenuItem@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x180275018
 * Callers:
 *     _lambda_614bd1825de4bcf7cb6b053a2bc5207d_::operator() @ 0x1800C7B60 (_lambda_614bd1825de4bcf7cb6b053a2bc5207d_--operator().c)
 *     __lambda_614bd1825de4bcf7cb6b053a2bc5207d_::operator()_::_1_::dtor$0 @ 0x1800C7D29 (__lambda_614bd1825de4bcf7cb6b053a2bc5207d_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18007FC7C (-Destroy@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 */

void __fastcall InputDial::InputDialTelemetry::InvokeCustomInputDialMenuItem::~InvokeCustomInputDialMenuItem(
        InputDial::InputDialTelemetry::InvokeCustomInputDialMenuItem *this)
{
  *(_QWORD *)this = &InputDial::InputDialTelemetry::InvokeCustomInputDialMenuItem::`vftable';
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((__int64)this);
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
