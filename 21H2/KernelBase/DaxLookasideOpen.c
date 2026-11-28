/*
 * XREFs of DaxLookasideOpen @ 0x18002C740
 * Callers:
 *     BaseRegOpenKeyInternal @ 0x1800B583C (BaseRegOpenKeyInternal.c)
 * Callees:
 *     CheckForPackageRequiringLookaside @ 0x180077300 (CheckForPackageRequiringLookaside.c)
 *     DaxLookasideOpenImpl @ 0x18012EBB0 (DaxLookasideOpenImpl.c)
 */

__int64 __fastcall DaxLookasideOpen(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // eax

  if ( checkedForPackageRequiringLookaside )
  {
    v6 = packageRequiresLookaside;
  }
  else
  {
    v6 = CheckForPackageRequiringLookaside();
    packageRequiresLookaside = v6;
    checkedForPackageRequiringLookaside = 1;
  }
  if ( v6 && (int)DaxLookasideOpenImpl(a1, a2, a3) >= 0 )
    return 0LL;
  else
    return 3221225524LL;
}
