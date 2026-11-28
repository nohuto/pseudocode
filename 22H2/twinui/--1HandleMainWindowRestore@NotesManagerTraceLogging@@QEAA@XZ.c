/*
 * XREFs of ??1HandleMainWindowRestore@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802C93F4
 * Callers:
 *     ?_HandleMainWindowRestore@NotesManager@@AEAAJXZ @ 0x1802E3FDC (-_HandleMainWindowRestore@NotesManager@@AEAAJXZ.c)
 *     _NotesManager::_HandleMainWindowRestore_::_1_::dtor$0 @ 0x1802E4126 (_NotesManager--_HandleMainWindowRestore_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18006A554 (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderT.c)
 */

void __fastcall NotesManagerTraceLogging::HandleMainWindowRestore::~HandleMainWindowRestore(
        NotesManagerTraceLogging::HandleMainWindowRestore *this)
{
  *(_QWORD *)this = &NotesManagerTraceLogging::HandleMainWindowRestore::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
