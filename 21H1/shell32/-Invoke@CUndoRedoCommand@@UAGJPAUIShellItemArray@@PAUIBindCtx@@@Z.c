/*
 * XREFs of ?Invoke@CUndoRedoCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69AF78F0
 * Callers:
 *     <none>
 * Callees:
 *     _RedoFromSite@4 @ 0x69AF7ACA (_RedoFromSite@4.c)
 *     _UndoFromSite@4 @ 0x69AF7B1A (_UndoFromSite@4.c)
 */

int __stdcall CUndoRedoCommand::Invoke(CUndoRedoCommand *this, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  HWND *v3; // ecx

  v3 = (HWND *)*((_DWORD *)this + 3);
  if ( *((_DWORD *)this + 5) )
    UndoFromSite(v3);
  else
    RedoFromSite(v3);
  return 0;
}
