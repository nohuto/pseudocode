/*
 * XREFs of sub_18034BFF4 @ 0x18034BFF4
 * Callers:
 *     sub_18034C434 @ 0x18034C434 (sub_18034C434.c)
 * Callees:
 *     sub_180224E74 @ 0x180224E74 (sub_180224E74.c)
 */

int __fastcall sub_18034BFF4(__int64 a1, DirectUI::Element *a2)
{
  int result; // eax

  if ( a2 && *(_BYTE *)(a1 + 274) )
  {
    if ( (qword_180705B40 & 1) != 0 )
      sub_180224E74(a1, &stru_18064BE60, 3LL);
    DirectUI::Element::SetAlpha(a2, 0);
    DirectUI::Element::SetAnimation(a2, 536871184);
    return DirectUI::Element::SetAlpha(a2, 255);
  }
  return result;
}
