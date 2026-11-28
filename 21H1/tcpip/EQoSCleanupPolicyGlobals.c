/*
 * XREFs of EQoSCleanupPolicyGlobals @ 0x1C022B0F0
 * Callers:
 *     EQoSStopModules @ 0x1C022B03C (EQoSStopModules.c)
 *     EQoSStartModules @ 0x1C025C8A0 (EQoSStartModules.c)
 *     EQoSInitializePolicyGlobals @ 0x1C025CA8C (EQoSInitializePolicyGlobals.c)
 * Callees:
 *     EQoSDeletePolicyOwner @ 0x1C014365C (EQoSDeletePolicyOwner.c)
 */

void EQoSCleanupPolicyGlobals()
{
  __int64 *v0; // rbx
  __int64 v1; // rdi
  __int64 v2; // rcx

  v0 = (__int64 *)&EQoSWellKnownPolicyOwners;
  v1 = 3LL;
  do
  {
    v2 = *v0;
    if ( *v0 )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v2 + 16), 0xFFFFFFFF) == 1 )
        EQoSDeletePolicyOwner((_QWORD *)v2);
      *v0 = 0LL;
    }
    ++v0;
    --v1;
  }
  while ( v1 );
  ExDeleteNPagedLookasideList(&EQoSpQoSFlowUnitLookaside);
}
