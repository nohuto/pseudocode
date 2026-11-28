/*
 * XREFs of sub_180582868 @ 0x180582868
 * Callers:
 *     sub_180581F14 @ 0x180581F14 (sub_180581F14.c)
 *     sub_1805A99A0 @ 0x1805A99A0 (sub_1805A99A0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180582868(DirectUI::Element *a1, __int64 a2, unsigned int a3, int a4)
{
  if ( a4 && DirectUI::Element::IsRTL(a1) )
  {
    if ( (a3 & 3) != 0 )
    {
      if ( (a3 & 3) == 2 )
        a3 &= 0xFFFFFFFC;
    }
    else
    {
      return a3 & 0xFFFFFFFC | 2;
    }
  }
  return a3;
}
