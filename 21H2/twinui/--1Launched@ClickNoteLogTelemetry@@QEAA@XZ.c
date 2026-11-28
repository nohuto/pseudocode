/*
 * XREFs of ??1Launched@ClickNoteLogTelemetry@@QEAA@XZ @ 0x1803515F0
 * Callers:
 *     _lambda_48d84078ba7080902b46b027dbb8b99e_::__lambda_48d84078ba7080902b46b027dbb8b99e_ @ 0x1803514CC (_lambda_48d84078ba7080902b46b027dbb8b99e_--__lambda_48d84078ba7080902b46b027dbb8b99e_.c)
 *     ?Launch@ClickNote@@UEAAJXZ @ 0x180359720 (-Launch@ClickNote@@UEAAJXZ.c)
 *     _ClickNote::Launch_::_1_::dtor$0 @ 0x180359A98 (_ClickNote--Launch_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18035200C (-Destroy@-$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 */

void __fastcall ClickNoteLogTelemetry::Launched::~Launched(ClickNoteLogTelemetry::Launched *this)
{
  *(_QWORD *)this = &ClickNoteLogTelemetry::Launched::`vftable';
  wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ClickNoteLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
