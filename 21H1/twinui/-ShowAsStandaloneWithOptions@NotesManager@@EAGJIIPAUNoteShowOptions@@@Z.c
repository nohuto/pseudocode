/*
 * XREFs of ?ShowAsStandaloneWithOptions@NotesManager@@EAGJIIPAUNoteShowOptions@@@Z @ 0x102E5100
 * Callers:
 *     <none>
 * Callees:
 *     ?_ShowAsStandalone@NotesManager@@AAEJIIABUNoteShowPreferences@1@@Z @ 0x102F9168 (-_ShowAsStandalone@NotesManager@@AAEJIIABUNoteShowPreferences@1@@Z.c)
 */

int __thiscall NotesManager::ShowAsStandaloneWithOptions(
        void *ecx0,
        NotesManager *this,
        unsigned int a3,
        unsigned int a4,
        struct NoteShowOptions *a5)
{
  __int16 v6; // [esp+0h] [ebp-2h] BYREF

  v6 = HIWORD(ecx0);
  if ( *((_BYTE *)this + 296) )
    return 0;
  HIBYTE(v6) = 1;
  LOBYTE(v6) = *(_DWORD *)a5 != 0;
  return NotesManager::_ShowAsStandalone(
           (NotesManager *)((char *)this - 68),
           a3,
           a4,
           (const struct NotesManager::NoteShowPreferences *)&v6);
}
