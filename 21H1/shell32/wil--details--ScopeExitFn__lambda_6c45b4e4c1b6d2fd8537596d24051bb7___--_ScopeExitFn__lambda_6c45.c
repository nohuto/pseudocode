/*
 * XREFs of wil::details::ScopeExitFn__lambda_6c45b4e4c1b6d2fd8537596d24051bb7___::_ScopeExitFn__lambda_6c45b4e4c1b6d2fd8537596d24051bb7___ @ 0x69C00E5A
 * Callers:
 *     ?ResizeImageListsPerWorkArea@CListViewHost@@AAEJXZ @ 0x6994C721 (-ResizeImageListsPerWorkArea@CListViewHost@@AAEJXZ.c)
 * Callees:
 *     <none>
 */

int __thiscall wil::details::ScopeExitFn__lambda_6c45b4e4c1b6d2fd8537596d24051bb7___::_ScopeExitFn__lambda_6c45b4e4c1b6d2fd8537596d24051bb7___(
        _BYTE *this)
{
  int result; // eax

  if ( this[4] )
  {
    result = *(_DWORD *)this;
    this[4] = 0;
    *(_BYTE *)(result + 608) = 0;
  }
  return result;
}
