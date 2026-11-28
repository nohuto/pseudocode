/*
 * XREFs of ?IsNetworkOrURLItem@NamespaceRestrictionHelper@@AAE_NPAUIShellItem@@@Z @ 0x69AB000F
 * Callers:
 *     ?RestrictionAppliesToStorageLocation@NamespaceRestrictionHelper@@AAEJPAUIShellItem@@PAPAUHKEY__@@PA_N@Z @ 0x69A0F57B (-RestrictionAppliesToStorageLocation@NamespaceRestrictionHelper@@AAEJPAUIShellItem@@PAPAUHKEY__@.c)
 * Callees:
 *     ?IsNetworkItem@@YGHPAUIShellItem@@@Z @ 0x69AAFFC6 (-IsNetworkItem@@YGHPAUIShellItem@@@Z.c)
 *     ?IsURLItem@NamespaceRestrictionHelper@@AAE_NPAUIShellItem@@@Z @ 0x69AB0032 (-IsURLItem@NamespaceRestrictionHelper@@AAE_NPAUIShellItem@@@Z.c)
 */

bool __thiscall NamespaceRestrictionHelper::IsNetworkOrURLItem(NamespaceRestrictionHelper *this, struct IShellItem *a2)
{
  NamespaceRestrictionHelper *v2; // ecx
  bool result; // al

  if ( IsNetworkItem(a2) )
    return 1;
  result = NamespaceRestrictionHelper::IsURLItem(v2, a2);
  if ( result )
    return 1;
  return result;
}
