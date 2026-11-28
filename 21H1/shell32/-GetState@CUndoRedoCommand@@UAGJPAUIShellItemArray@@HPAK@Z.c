/*
 * XREFs of ?GetState@CUndoRedoCommand@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x698DF450
 * Callers:
 *     <none>
 * Callees:
 *     ?CanDo@@YGHH@Z @ 0x698DF470 (-CanDo@@YGHH@Z.c)
 */

int __stdcall CUndoRedoCommand::GetState(CUndoRedoCommand *this, struct IShellItemArray *a2, int a3, unsigned int *a4)
{
  int savedregs; // [esp+0h] [ebp+0h]

  *a4 = CanDo(savedregs) == 0;
  return 0;
}
