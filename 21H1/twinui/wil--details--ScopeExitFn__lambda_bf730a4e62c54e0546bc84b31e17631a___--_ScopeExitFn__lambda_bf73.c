/*
 * XREFs of wil::details::ScopeExitFn__lambda_bf730a4e62c54e0546bc84b31e17631a___::_ScopeExitFn__lambda_bf730a4e62c54e0546bc84b31e17631a___ @ 0x1024F6B7
 * Callers:
 *     ?Hide@CPenWorkspaceExperienceManager@@AAEJ_N@Z @ 0x10250FB8 (-Hide@CPenWorkspaceExperienceManager@@AAEJ_N@Z.c)
 * Callees:
 *     ?DestroyExperienceView@CPenWorkspaceExperienceManager@@AAEJXZ @ 0x10250792 (-DestroyExperienceView@CPenWorkspaceExperienceManager@@AAEJXZ.c)
 */

int __thiscall wil::details::ScopeExitFn__lambda_bf730a4e62c54e0546bc84b31e17631a___::_ScopeExitFn__lambda_bf730a4e62c54e0546bc84b31e17631a___(
        int this)
{
  int result; // eax

  if ( *(_BYTE *)(this + 4) )
  {
    *(_BYTE *)(this + 4) = 0;
    return CPenWorkspaceExperienceManager::DestroyExperienceView(*(CPenWorkspaceExperienceManager **)this);
  }
  return result;
}
