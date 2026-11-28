/*
 * XREFs of ??1ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAA@XZ @ 0x180547C6C
 * Callers:
 *     SetDefaultAssociation @ 0x180548570 (SetDefaultAssociation.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18009240C (-Destroy@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0I.c)
 */

void __fastcall DefaultAssocTelemetry::ChangeDefaultBrowser::~ChangeDefaultBrowser(
        DefaultAssocTelemetry::ChangeDefaultBrowser *this)
{
  *(_QWORD *)this = &DefaultAssocTelemetry::ChangeDefaultBrowser::`vftable';
  wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
