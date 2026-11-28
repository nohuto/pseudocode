/*
 * XREFs of ?Invoke@CUndoRedoCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802F2440
 * Callers:
 *     <none>
 * Callees:
 *     RedoFromSite @ 0x1802F26D8 (RedoFromSite.c)
 *     UndoFromSite @ 0x1802F2754 (UndoFromSite.c)
 */

__int64 __fastcall CUndoRedoCommand::Invoke(CUndoRedoCommand *this, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  bool v3; // zf
  IUnknown *v4; // rcx

  v3 = *((_DWORD *)this + 9) == 0;
  v4 = (IUnknown *)*((_QWORD *)this + 3);
  if ( v3 )
    RedoFromSite(v4);
  else
    UndoFromSite(v4);
  return 0LL;
}
