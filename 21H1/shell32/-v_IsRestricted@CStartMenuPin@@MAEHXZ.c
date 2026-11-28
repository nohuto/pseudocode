/*
 * XREFs of ?v_IsRestricted@CStartMenuPin@@MAEHXZ @ 0x698C4EA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __thiscall CStartMenuPin::v_IsRestricted(CStartMenuPin *this)
{
  return SHRestrictionLookup(
           1073741925,
           0,
           &dword_69803420,
           &g_rgRestrictionItemValues,
           156,
           &g_lRestrictionsVersionNumber);
}
