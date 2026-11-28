/*
 * XREFs of wil::details::ScopeExitFn__lambda_9aa8debfbea1e53a4a286717d66f7e26___::_ScopeExitFn__lambda_9aa8debfbea1e53a4a286717d66f7e26___ @ 0x69C00E6E
 * Callers:
 *     ?ClearDesktopSorting@CListViewHost@@AAEJXZ @ 0x69C01635 (-ClearDesktopSorting@CListViewHost@@AAEJXZ.c)
 * Callees:
 *     <none>
 */

int __thiscall wil::details::ScopeExitFn__lambda_9aa8debfbea1e53a4a286717d66f7e26___::_ScopeExitFn__lambda_9aa8debfbea1e53a4a286717d66f7e26___(
        _BYTE *this)
{
  int result; // eax

  if ( this[4] )
  {
    result = *(_DWORD *)this;
    this[4] = 0;
    *(_BYTE *)(result + 632) = 0;
  }
  return result;
}
