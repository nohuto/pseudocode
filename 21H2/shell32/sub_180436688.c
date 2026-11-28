/*
 * XREFs of sub_180436688 @ 0x180436688
 * Callers:
 *     sub_180437C40 @ 0x180437C40 (sub_180437C40.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_180436688(__int64 a1, IUnknown *a2)
{
  DirectUI::Element *v3; // rcx
  int result; // eax

  IUnknown_QueryService(a2, &stru_18061FC48, &stru_180621070, (void **)(a1 + 104));
  v3 = *(DirectUI::Element **)(a1 + 72);
  result = 0;
  if ( v3 )
    return DirectUI::Element::AddListener(v3, (struct DirectUI::IElementListener *)(a1 + 64));
  return result;
}
