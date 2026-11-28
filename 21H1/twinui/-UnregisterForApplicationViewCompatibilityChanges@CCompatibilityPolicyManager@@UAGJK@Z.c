/*
 * XREFs of ?UnregisterForApplicationViewCompatibilityChanges@CCompatibilityPolicyManager@@UAGJK@Z @ 0x101E8DC0
 * Callers:
 *     <none>
 * Callees:
 *     ?Unregister@CGITRegistrationList@@QAEJK@Z @ 0x100A87B5 (-Unregister@CGITRegistrationList@@QAEJK@Z.c)
 */

int __stdcall CCompatibilityPolicyManager::UnregisterForApplicationViewCompatibilityChanges(
        RTL_SRWLOCK *this,
        unsigned int a2)
{
  return CGITRegistrationList::Unregister(this + 8, a2);
}
