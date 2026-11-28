/*
 * XREFs of ??1QueryCurrentDefaultActivity@OpenWithTelemetry@@QEAA@XZ @ 0x1802AE360
 * Callers:
 *     _CApplicationAssociationRegistration::QueryCurrentDefault_::_1_::dtor$0 @ 0x180160B10 (_CApplicationAssociationRegistration--QueryCurrentDefault_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VOpenWithLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800BFE64 (-Destroy@-$ActivityBase@VOpenWithLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@.c)
 */

void __fastcall OpenWithTelemetry::QueryCurrentDefaultActivity::~QueryCurrentDefaultActivity(
        OpenWithTelemetry::QueryCurrentDefaultActivity *this)
{
  *(_QWORD *)this = &OpenWithTelemetry::QueryCurrentDefaultActivity::`vftable';
  wil::ActivityBase<OpenWithLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<OpenWithLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<OpenWithLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
