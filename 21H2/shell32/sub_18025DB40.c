/*
 * XREFs of sub_18025DB40 @ 0x18025DB40
 * Callers:
 *     sub_18024FB4C @ 0x18024FB4C (sub_18024FB4C.c)
 *     sub_18024FFA4 @ 0x18024FFA4 (sub_18024FFA4.c)
 * Callees:
 *     sub_18025D9E8 @ 0x18025D9E8 (sub_18025D9E8.c)
 *     sub_18025E6DC @ 0x18025E6DC (sub_18025E6DC.c)
 */

__int64 __fastcall sub_18025DB40(__int64 a1, WCHAR *a2)
{
  unsigned int v4; // ebx

  v4 = sub_18025D9E8(a1, a2);
  if ( (v4 & 0x80000008) != 0 && a1 && (unsigned int)sub_18025E6DC(a1, a2) )
    return v4 & 0x7FFFFFF3 | 4;
  return v4;
}
