/*
 * XREFs of ??1SetAppAsDefault@DefaultAssocTelemetry@@QEAA@XZ @ 0x180127FC4
 * Callers:
 *     ??R_lambda_acec0d530ef64643e9fc8998ca76cf4c_@@QEBAJXZ @ 0x180127FF0 (--R_lambda_acec0d530ef64643e9fc8998ca76cf4c_@@QEBAJXZ.c)
 *     __lambda_acec0d530ef64643e9fc8998ca76cf4c_::operator()_::_1_::dtor$0 @ 0x1801287EB (__lambda_acec0d530ef64643e9fc8998ca76cf4c_--operator()_--_1_--dtor$0.c)
 *     __lambda_acec0d530ef64643e9fc8998ca76cf4c_::operator()_::_1_::dtor$5 @ 0x180128827 (__lambda_acec0d530ef64643e9fc8998ca76cf4c_--operator()_--_1_--dtor$5.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18027DF70 (-Destroy@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_P.c)
 */

void __fastcall DefaultAssocTelemetry::SetAppAsDefault::~SetAppAsDefault(DefaultAssocTelemetry::SetAppAsDefault *this)
{
  *(_QWORD *)this = &DefaultAssocTelemetry::SetAppAsDefault::`vftable';
  wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DefaultAssocLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(this);
}
