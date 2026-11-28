/*
 * XREFs of ??1CreateMainWindow@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802C91B8
 * Callers:
 *     ?_CreateMainWindow@NotesManager@@AEAAJXZ @ 0x1802E0B88 (-_CreateMainWindow@NotesManager@@AEAAJXZ.c)
 *     _NotesManager::_CreateMainWindow_::_1_::dtor$0 @ 0x1802E1079 (_NotesManager--_CreateMainWindow_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18006A554 (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderT.c)
 */

void __fastcall NotesManagerTraceLogging::CreateMainWindow::~CreateMainWindow(
        NotesManagerTraceLogging::CreateMainWindow *this)
{
  *(_QWORD *)this = &NotesManagerTraceLogging::CreateMainWindow::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
