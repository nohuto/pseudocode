/*
 * XREFs of ??_GNotesManager@@UAEPAXI@Z @ 0x102E0705
 * Callers:
 *     ??_ENotesManager@@WCE@AEPAXI@Z @ 0x1015E120 (--_ENotesManager@@WCE@AEPAXI@Z.c)
 * Callees:
 *     ??1NotesManager@@UAE@XZ @ 0x102DEA69 (--1NotesManager@@UAE@XZ.c)
 */

NotesManager *__thiscall NotesManager::`scalar deleting destructor'(NotesManager *this, char a2)
{
  NotesManager::~NotesManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
