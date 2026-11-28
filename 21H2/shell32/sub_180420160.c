/*
 * XREFs of sub_180420160 @ 0x180420160
 * Callers:
 *     sub_18041E910 @ 0x18041E910 (sub_18041E910.c)
 *     sub_18041E9A0 @ 0x18041E9A0 (sub_18041E9A0.c)
 * Callees:
 *     sub_18042008C @ 0x18042008C (sub_18042008C.c)
 */

__int64 __fastcall sub_180420160(__int64 a1, int a2, const WCHAR *a3, int a4, int a5, char a6)
{
  if ( !a2 || (a1 = 1LL, (unsigned int)(a2 - 5) <= 1) )
    LODWORD(a1) = sub_18042008C(a1, a3, a4, 0, a5, a6, 0);
  return (unsigned int)a1;
}
