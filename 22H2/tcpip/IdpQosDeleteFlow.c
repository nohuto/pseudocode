/*
 * XREFs of IdpQosDeleteFlow @ 0x1C0253FE4
 * Callers:
 *     IdpQosDeleteAllFlows @ 0x1C0253F5C (IdpQosDeleteAllFlows.c)
 *     IdpQosDerefStaticFlow @ 0x1C02540CC (IdpQosDerefStaticFlow.c)
 *     IdpQosVerifyPerIPIdleCallback @ 0x1C0254470 (IdpQosVerifyPerIPIdleCallback.c)
 * Callees:
 *     WfpRestructureHashtable @ 0x1C0096314 (WfpRestructureHashtable.c)
 *     WfpHashtableRemove @ 0x1C014B09C (WfpHashtableRemove.c)
 *     WfpStopTimer @ 0x1C014B3B8 (WfpStopTimer.c)
 *     IdpQosUpdateStatisticsForFlow @ 0x1C01870C8 (IdpQosUpdateStatisticsForFlow.c)
 *     IdpQosDerefFlow @ 0x1C025405C (IdpQosDerefFlow.c)
 *     IdpQosIsPerIPFlow @ 0x1C02541D4 (IdpQosIsPerIPFlow.c)
 */

__int64 __fastcall IdpQosDeleteFlow(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // r8

  WfpHashtableRemove(&gIdpQosFlowTable, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)a1);
  WfpRestructureHashtable(&gIdpQosFlowTable);
  *(_DWORD *)(a1 + 212) |= 1u;
  if ( (unsigned int)IdpQosIsPerIPFlow(a1 + 224, v2, v3) )
  {
    if ( !WfpStopTimer(gIdpTimerManager, a1 + 24) )
      IdpQosDerefFlow(a1);
    IdpQosUpdateStatisticsForFlow(a1);
  }
  return IdpQosDerefFlow(a1);
}
