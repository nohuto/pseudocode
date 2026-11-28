/*
 * XREFs of ?SetWindowVisibility@NotesManager@@EAGJIH@Z @ 0x102E5040
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetWindowVisibility@NotesManager@@AAEJI_NABUNoteShowPreferences@1@@Z @ 0x102F8A34 (-_SetWindowVisibility@NotesManager@@AAEJI_NABUNoteShowPreferences@1@@Z.c)
 */

int __thiscall NotesManager::SetWindowVisibility(void *ecx0, NotesManager *this, unsigned int a3, int a4)
{
  __int16 v5; // [esp+0h] [ebp-2h] BYREF

  v5 = HIWORD(ecx0);
  if ( *((_BYTE *)this + 296) )
    return 0;
  v5 = 1;
  return NotesManager::_SetWindowVisibility(
           (NotesManager *)((char *)this - 68),
           a3,
           a4 == 1,
           (const struct NotesManager::NoteShowPreferences *)&v5);
}
