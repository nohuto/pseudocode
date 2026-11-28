/*
 * XREFs of sub_18010241C @ 0x18010241C
 * Callers:
 *     sub_1801023C8 @ 0x1801023C8 (sub_1801023C8.c)
 *     sub_18042FC74 @ 0x18042FC74 (sub_18042FC74.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_18010241C(DirectUI::Element *a1)
{
  unsigned __int16 v2; // ax
  DirectUI::Element *Descendent; // rax

  v2 = StrToID(L"PreviewEditMetadata");
  Descendent = DirectUI::Element::FindDescendent(a1, v2);
  if ( Descendent )
    LODWORD(Descendent) = DirectUI::Element::SetVisible(Descendent, 0);
  return (int)Descendent;
}
