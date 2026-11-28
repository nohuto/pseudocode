/*
 * XREFs of UQoSCleanupClient @ 0x1C0147220
 * Callers:
 *     <none>
 * Callees:
 *     EQoSDeletePolicyOwner @ 0x1C014365C (EQoSDeletePolicyOwner.c)
 *     UQoSDeleteAllPolicies @ 0x1C01474D0 (UQoSDeleteAllPolicies.c)
 */

void __fastcall UQoSCleanupClient(_QWORD *P)
{
  __int64 v2; // rcx

  UQoSDeleteAllPolicies();
  v2 = P[7];
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v2 + 16), 0xFFFFFFFF) == 1 )
    EQoSDeletePolicyOwner((_QWORD *)v2);
  ExFreePoolWithTag(P, 0x6E555145u);
}
