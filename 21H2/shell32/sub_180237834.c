/*
 * XREFs of sub_180237834 @ 0x180237834
 * Callers:
 *     sub_1802633A0 @ 0x1802633A0 (sub_1802633A0.c)
 *     sub_18045C300 @ 0x18045C300 (sub_18045C300.c)
 *     sub_18047E0D4 @ 0x18047E0D4 (sub_18047E0D4.c)
 * Callees:
 *     SHRestricted @ 0x180097710 (SHRestricted.c)
 */

int __fastcall sub_180237834(PCWSTR psz1, PCWSTR psz2)
{
  if ( SHRestricted(REST_NOSTRCMPLOGICAL) )
    return StrCmpIW(psz1, psz2);
  else
    return StrCmpLogicalW(psz1, psz2);
}
