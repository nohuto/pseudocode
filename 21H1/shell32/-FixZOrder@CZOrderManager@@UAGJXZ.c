/*
 * XREFs of ?FixZOrder@CZOrderManager@@UAGJXZ @ 0x699157E0
 * Callers:
 *     ?_OnSystemParametersChanged@CDesktopBrowser@@IAEXIIJ@Z @ 0x699155DA (-_OnSystemParametersChanged@CDesktopBrowser@@IAEXIIJ@Z.c)
 * Callees:
 *     ?_FixZOrder@CZOrderManager@@AAEJ_N@Z @ 0x699157F3 (-_FixZOrder@CZOrderManager@@AAEJ_N@Z.c)
 */

int __stdcall CZOrderManager::FixZOrder(CZOrderManager *this)
{
  return CZOrderManager::_FixZOrder(this, 0);
}
