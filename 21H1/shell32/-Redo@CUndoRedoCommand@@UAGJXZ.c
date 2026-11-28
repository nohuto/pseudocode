/*
 * XREFs of ?Redo@CUndoRedoCommand@@UAGJXZ @ 0x69AF7920
 * Callers:
 *     <none>
 * Callees:
 *     ?_UndoThread@@YGKPAX@Z @ 0x69AF7940 (-_UndoThread@@YGKPAX@Z.c)
 */

int __stdcall CUndoRedoCommand::Redo(CUndoRedoCommand *this)
{
  _UndoThread(0);
  return 0;
}
