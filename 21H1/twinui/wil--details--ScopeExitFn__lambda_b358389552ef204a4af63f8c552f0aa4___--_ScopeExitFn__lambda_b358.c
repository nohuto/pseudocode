/*
 * XREFs of wil::details::ScopeExitFn__lambda_b358389552ef204a4af63f8c552f0aa4___::_ScopeExitFn__lambda_b358389552ef204a4af63f8c552f0aa4___ @ 0x101DEB19
 * Callers:
 *     ?LoadKGLFromGameDVRFolder@IsGameManager@@AAEJ_N@Z @ 0x100E4E38 (-LoadKGLFromGameDVRFolder@IsGameManager@@AAEJ_N@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall wil::details::ScopeExitFn__lambda_b358389552ef204a4af63f8c552f0aa4___::_ScopeExitFn__lambda_b358389552ef204a4af63f8c552f0aa4___(
        IsGameManager **this)
{
  int result; // eax

  if ( *((_BYTE *)this + 8) )
  {
    *((_BYTE *)this + 8) = 0;
    return lambda_b358389552ef204a4af63f8c552f0aa4_::operator()(this);
  }
  return result;
}
