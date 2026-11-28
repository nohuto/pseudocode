/*
 * XREFs of sub_18010D208 @ 0x18010D208
 * Callers:
 *     sub_18010D180 @ 0x18010D180 (sub_18010D180.c)
 *     sub_18010D1E0 @ 0x18010D1E0 (sub_18010D1E0.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_18010D208(__int64 a1)
{
  struct DirectUI::IElementListener *v2; // rdi
  DirectUI::Element *v3; // rcx

  if ( *(_DWORD *)(a1 + 288) )
  {
    v2 = (struct DirectUI::IElementListener *)(a1 + 232);
    DirectUI::Element::RemoveListener(
      *(DirectUI::Element **)(a1 + 312),
      (struct DirectUI::IElementListener *)(a1 + 232));
    v3 = *(DirectUI::Element **)(a1 + 320);
    if ( v3 )
      DirectUI::Element::RemoveListener(v3, v2);
    *(_DWORD *)(a1 + 288) = 0;
  }
}
