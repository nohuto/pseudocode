/*
 * XREFs of ??1ViewDestroyedActivity@NotesManagerTelemetry@@QEAA@XZ @ 0x1802CC07C
 * Callers:
 *     ?_OnViewDestroyed@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802E83F4 (-_OnViewDestroyed@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@.c)
 *     _NotesManager::_OnViewDestroyed_::_1_::dtor$0 @ 0x1802E8772 (_NotesManager--_OnViewDestroyed_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1802CCBDC (-Destroy@-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0I.c)
 */

void __fastcall NotesManagerTelemetry::ViewDestroyedActivity::~ViewDestroyedActivity(
        NotesManagerTelemetry::ViewDestroyedActivity *this)
{
  *(_QWORD *)this = &NotesManagerTelemetry::ViewDestroyedActivity::`vftable';
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
