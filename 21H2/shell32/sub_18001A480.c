/*
 * XREFs of sub_18001A480 @ 0x18001A480
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800DAA78 @ 0x1800DAA78 (sub_1800DAA78.c)
 */

void __fastcall sub_18001A480(
        DirectUI::Element *a1,
        const struct DirectUI::PropertyInfo *a2,
        unsigned int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  struct HGADGET__ *DisplayNode; // rax

  if ( (unsigned __int8)sub_1800DAA78(a2, a3, DirectUI::Element::SizeInLayoutProp) && a3 == 1 )
  {
    DisplayNode = DirectUI::Element::GetDisplayNode(a1);
    InvalidateGadget(DisplayNode);
  }
  DirectUI::Element::OnPropertyChanged(a1, a2, a3, a4, a5);
}
