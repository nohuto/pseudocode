/*
 * XREFs of wil::details::ScopeExitFn__lambda_37fa855f79dfdc009a5389cdb6537ff9___::_ScopeExitFn__lambda_37fa855f79dfdc009a5389cdb6537ff9___ @ 0x102DD8EA
 * Callers:
 *     ?_CreateMainWindow@NotesManager@@AAEJXZ @ 0x102F1408 (-_CreateMainWindow@NotesManager@@AAEJXZ.c)
 * Callees:
 *     <none>
 */

void __thiscall wil::details::ScopeExitFn__lambda_37fa855f79dfdc009a5389cdb6537ff9___::_ScopeExitFn__lambda_37fa855f79dfdc009a5389cdb6537ff9___(
        _BYTE *this)
{
  if ( this[4] )
  {
    this[4] = 0;
    if ( *(_DWORD *)(*(_DWORD *)this + 108) )
    {
      DestroyWindow(*(HWND *)(*(_DWORD *)this + 108));
      *(_DWORD *)(*(_DWORD *)this + 108) = 0;
    }
  }
}
