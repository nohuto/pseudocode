/*
 * XREFs of _IsUserAnAdmin@0 @ 0x69AABE70
 * Callers:
 *     <none>
 * Callees:
 *     _SHTestTokenMembership@8 @ 0x69968FA0 (_SHTestTokenMembership@8.c)
 */

BOOL __stdcall IsUserAnAdmin()
{
  return SHTestTokenMembership(0, 0x220u);
}
