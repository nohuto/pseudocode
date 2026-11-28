/*
 * XREFs of ?_CanMapDrive@CDrivesViewCallback@@SGJPAUIUnknown@@PAUIShellItemArray@@HPAH@Z @ 0x69C23380
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CDrivesViewCallback::_CanMapDrive(struct IUnknown *a1, struct IShellItemArray *a2, int a3, int *a4)
{
  *a4 = SHRestrictionLookup(
          0x8000000,
          0,
          &dword_69803420,
          &g_rgRestrictionItemValues,
          156,
          &g_lRestrictionsVersionNumber) != 0
      ? 2
      : 0;
  return 0;
}
