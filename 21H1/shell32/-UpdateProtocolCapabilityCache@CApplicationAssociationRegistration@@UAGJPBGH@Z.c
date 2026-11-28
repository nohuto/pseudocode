/*
 * XREFs of ?UpdateProtocolCapabilityCache@CApplicationAssociationRegistration@@UAGJPBGH@Z @ 0x69AC1710
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureCache@CBrowserRegistryCache@@QAEJ_N@Z @ 0x698FE004 (-EnsureCache@CBrowserRegistryCache@@QAEJ_N@Z.c)
 *     ?RefreshUrlCapabilityCache@@YGXPBG@Z @ 0x69C0DE03 (-RefreshUrlCapabilityCache@@YGXPBG@Z.c)
 */

int __stdcall CApplicationAssociationRegistration::UpdateProtocolCapabilityCache(
        CApplicationAssociationRegistration *this,
        const unsigned __int16 *a2,
        int a3)
{
  CBrowserRegistryCache *v3; // ecx
  const unsigned __int16 *savedregs; // [esp+0h] [ebp+0h]

  RefreshUrlCapabilityCache(savedregs);
  if ( a3 )
    CBrowserRegistryCache::EnsureCache(v3, 1);
  return 0;
}
