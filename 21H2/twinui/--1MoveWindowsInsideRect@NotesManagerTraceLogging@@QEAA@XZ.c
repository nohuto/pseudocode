/*
 * XREFs of ??1MoveWindowsInsideRect@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802CB7DC
 * Callers:
 *     ?_MoveWindowsInsideRect@NotesManager@@AEAAJAEBUtagRECT@@@Z @ 0x1802E7728 (-_MoveWindowsInsideRect@NotesManager@@AEAAJAEBUtagRECT@@@Z.c)
 *     _NotesManager::_MoveWindowsInsideRect_::_1_::dtor$2 @ 0x1802E791B (_NotesManager--_MoveWindowsInsideRect_--_1_--dtor$2.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18006A924 (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderT.c)
 */

void __fastcall NotesManagerTraceLogging::MoveWindowsInsideRect::~MoveWindowsInsideRect(
        NotesManagerTraceLogging::MoveWindowsInsideRect *this)
{
  *(_QWORD *)this = &NotesManagerTraceLogging::MoveWindowsInsideRect::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
