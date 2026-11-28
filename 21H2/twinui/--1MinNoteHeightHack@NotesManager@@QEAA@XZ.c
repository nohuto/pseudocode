/*
 * XREFs of ??1MinNoteHeightHack@NotesManager@@QEAA@XZ @ 0x1802CB738
 * Callers:
 *     _NotesManager::_SetViewSizeAndPosition_::_1_::dtor$2 @ 0x1802E9D3E (_NotesManager--_SetViewSizeAndPosition_--_1_--dtor$2.c)
 *     _NotesManager::_TrySetSize_::_1_::dtor$2 @ 0x1802EC2F9 (_NotesManager--_TrySetSize_--_1_--dtor$2.c)
 * Callees:
 *     ?ResetIfNeeded@MinNoteHeightHack@NotesManager@@QEAAXXZ @ 0x1802D1128 (-ResetIfNeeded@MinNoteHeightHack@NotesManager@@QEAAXXZ.c)
 */

void __fastcall NotesManager::MinNoteHeightHack::~MinNoteHeightHack(NotesManager::MinNoteHeightHack *this)
{
  NotesManager::MinNoteHeightHack::ResetIfNeeded(this);
}
