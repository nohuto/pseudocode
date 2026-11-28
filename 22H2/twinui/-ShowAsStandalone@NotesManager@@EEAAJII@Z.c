/*
 * XREFs of ?ShowAsStandalone@NotesManager@@EEAAJII@Z @ 0x1802CFC00
 * Callers:
 *     <none>
 * Callees:
 *     ?_ShowAsStandalone@NotesManager@@AEAAJIIAEBUNoteShowPreferences@1@@Z @ 0x1802E85E4 (-_ShowAsStandalone@NotesManager@@AEAAJIIAEBUNoteShowPreferences@1@@Z.c)
 */

__int64 __fastcall NotesManager::ShowAsStandalone(NotesManager *this, unsigned int a2, unsigned int a3)
{
  __int16 v4; // [rsp+30h] [rbp+8h] BYREF

  if ( *((_BYTE *)this + 544) )
    return 0LL;
  v4 = 1;
  return NotesManager::_ShowAsStandalone(
           (NotesManager *)((char *)this - 136),
           a2,
           a3,
           (const struct NotesManager::NoteShowPreferences *)&v4);
}
