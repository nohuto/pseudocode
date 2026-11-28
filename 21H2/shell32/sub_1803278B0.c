/*
 * XREFs of sub_1803278B0 @ 0x1803278B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803233DC @ 0x1803233DC (sub_1803233DC.c)
 *     sub_180327930 @ 0x180327930 (sub_180327930.c)
 */

__int64 __fastcall sub_1803278B0(__int64 a1)
{
  DirectUI::Element *v1; // rbx
  unsigned int v2; // edi
  unsigned __int16 v3; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v5; // rax
  DirectUI::Element *v6; // rbx

  v1 = *(DirectUI::Element **)(a1 + 128);
  v2 = -2147467259;
  v3 = StrToID(L"IdTileDecideForEach");
  Descendent = DirectUI::Element::FindDescendent(v1, v3);
  v5 = (DirectUI::Element *)sub_1803233DC((__int64)Descendent);
  v6 = v5;
  if ( v5 && DirectUI::Element::GetLayoutPos(v5) != -3 )
    return (unsigned int)sub_180327930(v6);
  return v2;
}
