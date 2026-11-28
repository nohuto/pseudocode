/*
 * XREFs of sub_180334928 @ 0x180334928
 * Callers:
 *     sub_180334B04 @ 0x180334B04 (sub_180334B04.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_180334928(__int64 a1)
{
  DirectUI::Element *v1; // rbx
  unsigned __int16 v3; // ax
  DirectUI::Element *Descendent; // rax

  v1 = *(DirectUI::Element **)(a1 + 232);
  if ( v1 )
  {
    v3 = StrToID(L"VerticalScrollBar");
    Descendent = DirectUI::Element::FindDescendent(v1, v3);
    if ( Descendent )
      DirectUI::Element::RemoveListener(Descendent, (struct DirectUI::IElementListener *)(a1 + 80));
    DirectUI::Element::RemoveListener(*(DirectUI::Element **)(a1 + 232), (struct DirectUI::IElementListener *)(a1 + 80));
  }
}
