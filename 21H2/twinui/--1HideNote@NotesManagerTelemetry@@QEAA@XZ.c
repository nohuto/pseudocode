/*
 * XREFs of ??1HideNote@NotesManagerTelemetry@@QEAA@XZ @ 0x1802CB688
 * Callers:
 *     ?HideNote@NotesManager@@EEAAJI@Z @ 0x1802CE8F0 (-HideNote@NotesManager@@EEAAJI@Z.c)
 *     _NotesManager::HideNote_::_1_::dtor$0 @ 0x1802CEB11 (_NotesManager--HideNote_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1802CCBDC (-Destroy@-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0I.c)
 */

void __fastcall NotesManagerTelemetry::HideNote::~HideNote(NotesManagerTelemetry::HideNote *this)
{
  *(_QWORD *)this = &NotesManagerTelemetry::HideNote::`vftable';
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
