/*
 * XREFs of _SHRestricted@4 @ 0x699120B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall SHRestricted(RESTRICTIONS rest)
{
  return SHRestrictionLookup(rest, 0, &dword_69803420, &g_rgRestrictionItemValues, 156, &g_lRestrictionsVersionNumber);
}
