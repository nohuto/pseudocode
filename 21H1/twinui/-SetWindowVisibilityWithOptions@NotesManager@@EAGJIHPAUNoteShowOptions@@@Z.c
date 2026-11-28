/*
 * XREFs of ?SetWindowVisibilityWithOptions@NotesManager@@EAGJIHPAUNoteShowOptions@@@Z @ 0x102E5080
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetWindowVisibility@NotesManager@@AAEJI_NABUNoteShowPreferences@1@@Z @ 0x102F8A34 (-_SetWindowVisibility@NotesManager@@AAEJI_NABUNoteShowPreferences@1@@Z.c)
 */

int __thiscall NotesManager::SetWindowVisibilityWithOptions(
        void *ecx0,
        NotesManager *this,
        unsigned int a3,
        int a4,
        struct NoteShowOptions *a5)
{
  __int16 v6; // [esp+0h] [ebp-2h] BYREF

  v6 = HIWORD(ecx0);
  if ( *((_BYTE *)this + 296) )
    return 0;
  HIBYTE(v6) = 1;
  LOBYTE(v6) = *(_DWORD *)a5 != 0;
  return NotesManager::_SetWindowVisibility(
           (NotesManager *)((char *)this - 68),
           a3,
           a4 == 1,
           (const struct NotesManager::NoteShowPreferences *)&v6);
}
