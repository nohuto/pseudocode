/*
 * XREFs of wil::details::ScopeExitFn__lambda_f30d9b00eb7e5b31575b4a4fcb6a1d98___::_ScopeExitFn__lambda_f30d9b00eb7e5b31575b4a4fcb6a1d98___ @ 0x103F503A
 * Callers:
 *     ?_LaunchCloudExperienceHostModal@@YGJPAUIHostAppManager@@PBGK@Z @ 0x103F6B3F (-_LaunchCloudExperienceHostModal@@YGJPAUIHostAppManager@@PBGK@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall wil::details::ScopeExitFn__lambda_f30d9b00eb7e5b31575b4a4fcb6a1d98___::_ScopeExitFn__lambda_f30d9b00eb7e5b31575b4a4fcb6a1d98___(
        _BYTE *this)
{
  int result; // eax

  if ( this[4] )
  {
    this[4] = 0;
    return lambda_f30d9b00eb7e5b31575b4a4fcb6a1d98_::operator()();
  }
  return result;
}
