/*
 * XREFs of sub_180430C48 @ 0x180430C48
 * Callers:
 *     sub_180430288 @ 0x180430288 (sub_180430288.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_180430C48(DirectUI::Element *a1)
{
  unsigned __int16 v2; // ax
  DirectUI::Element *Descendent; // rax

  v2 = StrToID(L"PreviewEditMetadata");
  Descendent = DirectUI::Element::FindDescendent(a1, v2);
  if ( Descendent )
    LODWORD(Descendent) = DirectUI::Element::SetVisible(Descendent, 1);
  return (int)Descendent;
}
