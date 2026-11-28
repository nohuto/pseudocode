/*
 * XREFs of ?IsNotesWindow@NotesManager@@EAGJPAUHWND__@@PAH@Z @ 0x102E2A50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall NotesManager::IsNotesWindow(HWND *this, HWND a2, int *a3)
{
  if ( !*((_BYTE *)this + 296) )
    *a3 = a2 == this[9];
  return 0;
}
