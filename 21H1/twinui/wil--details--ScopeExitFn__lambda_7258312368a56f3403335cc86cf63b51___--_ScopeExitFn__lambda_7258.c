/*
 * XREFs of wil::details::ScopeExitFn__lambda_7258312368a56f3403335cc86cf63b51___::_ScopeExitFn__lambda_7258312368a56f3403335cc86cf63b51___ @ 0x103F502A
 * Callers:
 *     ?_LaunchCloudExperienceHostModalForCredentialReset@@YGJPAUIHostAppManager@@PBGK_N@Z @ 0x103F6BEB (-_LaunchCloudExperienceHostModalForCredentialReset@@YGJPAUIHostAppManager@@PBGK_N@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall wil::details::ScopeExitFn__lambda_7258312368a56f3403335cc86cf63b51___::_ScopeExitFn__lambda_7258312368a56f3403335cc86cf63b51___(
        _BYTE *this)
{
  int result; // eax

  if ( this[4] )
  {
    this[4] = 0;
    return lambda_7258312368a56f3403335cc86cf63b51_::operator()();
  }
  return result;
}
