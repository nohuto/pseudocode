/*
 * XREFs of _EasEngineInitialize@8 @ 0x69D009D5
 * Callers:
 *     ?Evaluate@CResetEASPolicyVisibilityCondition@@UAGJPAUINamedPropertyStore@@PAH@Z @ 0x69AF85E0 (-Evaluate@CResetEASPolicyVisibilityCondition@@UAGJPAUINamedPropertyStore@@PAH@Z.c)
 * Callees:
 *     <none>
 */

int EasEngineInitialize()
{
  RtlAcquireResourceExclusive(&g_lockObject, 1u);
  ++g_dwRefCount;
  if ( !g_bInitialized )
  {
    g_pFnLog = 0;
    RtlInitializeResource(&g_EvalLock);
    dword_69D444B8 = 0;
    dword_69D444BC = 0;
    dword_69D444C0 = 0;
    gProvData = 1;
    g_bInitialized = 1;
  }
  RtlReleaseResource(&g_lockObject);
  return 0;
}
