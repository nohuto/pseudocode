/*
 * XREFs of wil::details::ScopeExitFn__lambda_7e92d95525728f313a718f9d3a5e3915___::_ScopeExitFn__lambda_7e92d95525728f313a718f9d3a5e3915___ @ 0x102AAF89
 * Callers:
 *     ?LoadJumpList@JumpListBrokered@StartScreen@UI@Internal@Windows@@AAEJXZ @ 0x100A9578 (-LoadJumpList@JumpListBrokered@StartScreen@UI@Internal@Windows@@AAEJXZ.c)
 * Callees:
 *     <none>
 */

void __thiscall wil::details::ScopeExitFn__lambda_7e92d95525728f313a718f9d3a5e3915___::_ScopeExitFn__lambda_7e92d95525728f313a718f9d3a5e3915___(
        _BYTE *this)
{
  if ( this[4] )
  {
    this[4] = 0;
    if ( !**(_DWORD **)this )
      CoTaskMemFree(*(LPVOID *)(*(_DWORD *)this + 4));
  }
}
