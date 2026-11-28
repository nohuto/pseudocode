/*
 * XREFs of wil::details::ScopeExitFn__lambda_40d8329e90feb2ea0756cabbc32c793f___::_ScopeExitFn__lambda_40d8329e90feb2ea0756cabbc32c793f___ @ 0x101449A0
 * Callers:
 *     ?MoveOutOfPenWorkspace@NotesManager@@EAGJXZ @ 0x102E32B0 (-MoveOutOfPenWorkspace@NotesManager@@EAGJXZ.c)
 * Callees:
 *     <none>
 */

int __thiscall wil::details::ScopeExitFn__lambda_40d8329e90feb2ea0756cabbc32c793f___::_ScopeExitFn__lambda_40d8329e90feb2ea0756cabbc32c793f___(
        _BYTE *this)
{
  int result; // eax

  if ( this[4] )
  {
    this[4] = 0;
    return lambda_40d8329e90feb2ea0756cabbc32c793f_::operator()();
  }
  return result;
}
