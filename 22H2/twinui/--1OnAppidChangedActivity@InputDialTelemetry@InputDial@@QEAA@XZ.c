/*
 * XREFs of ??1OnAppidChangedActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x18027E130
 * Callers:
 *     ?_ProcessFocusChangedEvent@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z @ 0x1802821EC (-_ProcessFocusChangedEvent@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z.c)
 *     _InputDialMenuStateModel::_ProcessFocusChangedEvent_::_1_::dtor$0 @ 0x1802824DE (_InputDialMenuStateModel--_ProcessFocusChangedEvent_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18007F85C (-Destroy@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 */

void __fastcall InputDial::InputDialTelemetry::OnAppidChangedActivity::~OnAppidChangedActivity(
        InputDial::InputDialTelemetry::OnAppidChangedActivity *this)
{
  *(_QWORD *)this = &InputDial::InputDialTelemetry::OnAppidChangedActivity::`vftable';
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((__int64)this);
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
