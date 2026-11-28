/*
 * XREFs of ?get_ProviderOptions@BadgeWindowAccessibility@@UEAAJPEAW4ProviderOptions@@@Z @ 0x1800A0FF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall BadgeWindowAccessibility::get_ProviderOptions(
        BadgeWindowAccessibility *this,
        enum ProviderOptions *a2)
{
  *a2 = ProviderOptions_UseComThreading|ProviderOptions_ServerSideProvider;
  return 0LL;
}
