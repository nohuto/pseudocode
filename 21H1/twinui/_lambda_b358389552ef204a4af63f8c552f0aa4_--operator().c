/*
 * XREFs of _lambda_b358389552ef204a4af63f8c552f0aa4_::operator() @ 0x1011F71B
 * Callers:
 *     ?LoadKGLFromGameDVRFolder@IsGameManager@@AAEJ_N@Z @ 0x100E4E38 (-LoadKGLFromGameDVRFolder@IsGameManager@@AAEJ_N@Z.c)
 *     wil::details::ScopeExitFn__lambda_b358389552ef204a4af63f8c552f0aa4___::_ScopeExitFn__lambda_b358389552ef204a4af63f8c552f0aa4___ @ 0x101DEB19 (wil--details--ScopeExitFn__lambda_b358389552ef204a4af63f8c552f0aa4___--_ScopeExitFn__lambda_b358.c)
 * Callees:
 *     ?EvaluateUseExperimentalKGL@IsGameManager@@AAEJPA_N@Z @ 0x100B719C (-EvaluateUseExperimentalKGL@IsGameManager@@AAEJPA_N@Z.c)
 *     ??$KGLLoaded@AAKAAJAA_N@BroadcastDVRTraceProvider@@SGXAAKAAJAA_N@Z @ 0x1011F747 (--$KGLLoaded@AAKAAJAA_N@BroadcastDVRTraceProvider@@SGXAAKAAJAA_N@Z.c)
 */

int __thiscall lambda_b358389552ef204a4af63f8c552f0aa4_::operator()(IsGameManager **this)
{
  bool v2; // [esp+7h] [ebp-1h] BYREF

  v2 = 0;
  IsGameManager::EvaluateUseExperimentalKGL(*this, &v2);
  return BroadcastDVRTraceProvider::KGLLoaded<unsigned long &,long &,bool &>(&v2);
}
