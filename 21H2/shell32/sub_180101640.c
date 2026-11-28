/*
 * XREFs of sub_180101640 @ 0x180101640
 * Callers:
 *     sub_18045FCCC @ 0x18045FCCC (sub_18045FCCC.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180101640(__int64 a1, const WCHAR *a2, const WCHAR *a3)
{
  return (unsigned int)(CompareStringOrdinal(a2, -1, a3, -1, 1) - 2);
}
