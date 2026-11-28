/*
 * XREFs of EQoSpIncrementPolicyEpoch @ 0x1C0144B64
 * Callers:
 *     EQoSCreateActiveStoreNetPolicy @ 0x1C0142AF0 (EQoSCreateActiveStoreNetPolicy.c)
 *     EQoSDeleteActiveStoreNetPolicy @ 0x1C0143190 (EQoSDeleteActiveStoreNetPolicy.c)
 *     EQoSUpdateActiveStoreNetPolicy @ 0x1C0144418 (EQoSUpdateActiveStoreNetPolicy.c)
 *     EQoSpMergePolicyTableList @ 0x1C0144DA0 (EQoSpMergePolicyTableList.c)
 * Callees:
 *     EQoSpCheckMinBwPolicyMixtureConflict @ 0x1C01446F4 (EQoSpCheckMinBwPolicyMixtureConflict.c)
 *     EQoSpNotifyPolicyChanged @ 0x1C0145208 (EQoSpNotifyPolicyChanged.c)
 */

__int64 EQoSpIncrementPolicyEpoch()
{
  __int32 v0; // ecx

  v0 = 1;
  if ( EQoSPolicyEpoch != -1 )
    v0 = EQoSPolicyEpoch + 1;
  EQoSpNotifyPolicyChanged((unsigned int)_InterlockedExchange(&EQoSPolicyEpoch, v0));
  return EQoSpCheckMinBwPolicyMixtureConflict();
}
