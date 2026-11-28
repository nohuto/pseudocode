/*
 * XREFs of wil::details::ScopeExitFn__lambda_53d37047ef202546fb2cc9a45e389c5e___::_ScopeExitFn__lambda_53d37047ef202546fb2cc9a45e389c5e___ @ 0x1024F6A1
 * Callers:
 *     ?RuntimeClassInitialize@CPenWorkspaceExperienceManager@@QAEJPAUIServiceProvider@@@Z @ 0x10116CB2 (-RuntimeClassInitialize@CPenWorkspaceExperienceManager@@QAEJPAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?Close@CPenWorkspaceExperienceManager@@UAGJXZ @ 0x102500F0 (-Close@CPenWorkspaceExperienceManager@@UAGJXZ.c)
 */

int __thiscall wil::details::ScopeExitFn__lambda_53d37047ef202546fb2cc9a45e389c5e___::_ScopeExitFn__lambda_53d37047ef202546fb2cc9a45e389c5e___(
        _BYTE *this)
{
  CPenWorkspaceExperienceManager *v1; // eax
  int result; // eax

  if ( this[4] )
  {
    v1 = (CPenWorkspaceExperienceManager *)(*(_DWORD *)this + 20);
    this[4] = 0;
    return CPenWorkspaceExperienceManager::Close(v1);
  }
  return result;
}
