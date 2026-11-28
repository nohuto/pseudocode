/*
 * XREFs of _lambda_0f2bd946fe2c56a47082fd9e0ab53507_::operator() @ 0x1014790A
 * Callers:
 *     wil::details::ScopeExitFn__lambda_0f2bd946fe2c56a47082fd9e0ab53507___::_ScopeExitFn__lambda_0f2bd946fe2c56a47082fd9e0ab53507___ @ 0x101478F6 (wil--details--ScopeExitFn__lambda_0f2bd946fe2c56a47082fd9e0ab53507___--_ScopeExitFn__lambda_0f2b.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$TraceDbgMsg@AAY0GP@$$CBG@ProjectionManagerTelemetry@@SGXAAY0GP@$$CBG@Z @ 0x1033F33B (--$TraceDbgMsg@AAY0GP@$$CBG@ProjectionManagerTelemetry@@SGXAAY0GP@$$CBG@Z.c)
 *     ?_RestoreViewPosition@CProjectionManager@@AAEJPAUIImmersiveApplication@@PAUIProjectionContext@@@Z @ 0x10344480 (-_RestoreViewPosition@CProjectionManager@@AAEJPAUIImmersiveApplication@@PAUIProjectionContext@@@.c)
 */

void *__thiscall lambda_0f2bd946fe2c56a47082fd9e0ab53507_::operator()(char *this)
{
  void *v2; // eax
  void *v3; // esi
  unsigned int v5; // [esp+0h] [ebp-8h]
  const char *v6; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]
  int retaddr; // [esp+Ch] [ebp+4h]

  if ( !**(_DWORD **)this )
    return 0;
  ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[111]>(L"CProjectionManager::_DoStartProjecting() Cleanu"
                                                                          "p after errors ...");
  v2 = (void *)CProjectionManager::_RestoreViewPosition(
                 *((CProjectionManager **)this + 1),
                 **(struct IImmersiveApplication ***)this,
                 **((struct IProjectionContext ***)this + 2));
  v3 = v2;
  if ( (int)v2 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    978,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
    v2,
    v5,
    v6,
    savedregs);
  return v3;
}
