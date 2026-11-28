/*
 * XREFs of sub_18034C06C @ 0x18034C06C
 * Callers:
 *     sub_18034C434 @ 0x18034C434 (sub_18034C434.c)
 * Callees:
 *     sub_180224E74 @ 0x180224E74 (sub_180224E74.c)
 *     sub_18034B300 @ 0x18034B300 (sub_18034B300.c)
 */

int __fastcall sub_18034C06C(__int64 a1, DirectUI::Element *a2, __int64 a3, unsigned __int64 a4)
{
  int result; // eax

  if ( a2 )
  {
    if ( *(_BYTE *)(a1 + 274) )
    {
      if ( (qword_180705B40 & 1) != 0 )
        sub_180224E74(a1, &stru_18064BE60, 4LL);
      DirectUI::Element::SetAlpha(a2, 255);
      DirectUI::Element::SetAnimation(a2, 536871168);
      DirectUI::Element::SetAlpha(a2, 0);
      return sub_18034B300(a4, a2);
    }
    else
    {
      return DirectUI::Element::SetLayoutPos(a2, -3);
    }
  }
  return result;
}
