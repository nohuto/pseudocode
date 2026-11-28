/*
 * XREFs of EQoSpIncrementPolicyEpoch @ 0x1C0144DE8
 * Callers:
 *     EQoSCreateActiveStoreNetPolicy @ 0x1C0142D84 (EQoSCreateActiveStoreNetPolicy.c)
 *     EQoSDeleteActiveStoreNetPolicy @ 0x1C0143424 (EQoSDeleteActiveStoreNetPolicy.c)
 *     EQoSUpdateActiveStoreNetPolicy @ 0x1C014469C (EQoSUpdateActiveStoreNetPolicy.c)
 *     EQoSpMergePolicyTableList @ 0x1C014501C (EQoSpMergePolicyTableList.c)
 * Callees:
 *     EQoSpCheckMinBwPolicyMixtureConflict @ 0x1C0144978 (EQoSpCheckMinBwPolicyMixtureConflict.c)
 *     EQoSpNotifyPolicyChanged @ 0x1C0145484 (EQoSpNotifyPolicyChanged.c)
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
