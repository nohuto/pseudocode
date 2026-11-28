/*
 * XREFs of ?ShowAsStandalone@NotesManager@@EAGJII@Z @ 0x102E50C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_ShowAsStandalone@NotesManager@@AAEJIIABUNoteShowPreferences@1@@Z @ 0x102F9168 (-_ShowAsStandalone@NotesManager@@AAEJIIABUNoteShowPreferences@1@@Z.c)
 */

int __thiscall NotesManager::ShowAsStandalone(void *ecx0, NotesManager *this, unsigned int a3, unsigned int a4)
{
  __int16 v5; // [esp+0h] [ebp-2h] BYREF

  v5 = HIWORD(ecx0);
  if ( *((_BYTE *)this + 296) )
    return 0;
  v5 = 1;
  return NotesManager::_ShowAsStandalone(
           (NotesManager *)((char *)this - 68),
           a3,
           a4,
           (const struct NotesManager::NoteShowPreferences *)&v5);
}
