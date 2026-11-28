/*
 * XREFs of wil::details::ScopeExitFn__lambda_0f2bd946fe2c56a47082fd9e0ab53507___::_ScopeExitFn__lambda_0f2bd946fe2c56a47082fd9e0ab53507___ @ 0x101478F6
 * Callers:
 *     ?_DoStartProjecting@CProjectionManager@@AAEJPAUIImmersiveApplication@@0PAUIImmersiveMonitor@@PBGW4GlomFlags@1@3PAUIProjectionContext@@@Z @ 0x10342B4D (-_DoStartProjecting@CProjectionManager@@AAEJPAUIImmersiveApplication@@0PAUIImmersiveMonitor@@PBG.c)
 * Callees:
 *     _lambda_0f2bd946fe2c56a47082fd9e0ab53507_::operator() @ 0x1014790A (_lambda_0f2bd946fe2c56a47082fd9e0ab53507_--operator().c)
 */

int __thiscall wil::details::ScopeExitFn__lambda_0f2bd946fe2c56a47082fd9e0ab53507___::_ScopeExitFn__lambda_0f2bd946fe2c56a47082fd9e0ab53507___(
        char *this)
{
  int result; // eax

  if ( this[12] )
  {
    this[12] = 0;
    return lambda_0f2bd946fe2c56a47082fd9e0ab53507_::operator()(this);
  }
  return result;
}
