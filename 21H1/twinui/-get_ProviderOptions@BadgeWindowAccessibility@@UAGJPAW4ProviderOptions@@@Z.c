/*
 * XREFs of ?get_ProviderOptions@BadgeWindowAccessibility@@UAGJPAW4ProviderOptions@@@Z @ 0x100D1B60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall BadgeWindowAccessibility::get_ProviderOptions(BadgeWindowAccessibility *this, enum ProviderOptions *a2)
{
  *a2 = ProviderOptions_ServerSideProvider|ProviderOptions_UseComThreading;
  return 0;
}
