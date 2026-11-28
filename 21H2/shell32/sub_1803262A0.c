/*
 * XREFs of sub_1803262A0 @ 0x1803262A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803262A0(__int64 a1)
{
  DirectUI::Element *v1; // rcx

  v1 = *(DirectUI::Element **)(a1 + 128);
  *((_BYTE *)v1 + 200) = 1;
  DirectUI::Element::EnsureVisible(v1);
  return 0LL;
}
