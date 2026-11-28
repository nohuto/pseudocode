/*
 * XREFs of _SHELL32_SuspendUndo@4 @ 0x69964390
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall SHELL32_SuspendUndo(int a1)
{
  int result; // eax

  if ( a1 )
    result = s_fUndoSuspended + 1;
  else
    result = s_fUndoSuspended - 1;
  s_fUndoSuspended = result;
  if ( result < 0 )
    s_fUndoSuspended = 0;
  return result;
}
