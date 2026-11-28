/*
 * XREFs of ?Undo@CUndoRedoCommand@@UAGJXZ @ 0x69AF7930
 * Callers:
 *     <none>
 * Callees:
 *     ?_UndoThread@@YGKPAX@Z @ 0x69AF7940 (-_UndoThread@@YGKPAX@Z.c)
 */

int __stdcall CUndoRedoCommand::Undo(CUndoRedoCommand *this)
{
  _UndoThread((LPVOID)1);
  return 0;
}
