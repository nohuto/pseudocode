/*
 * XREFs of sub_180024B40 @ 0x180024B40
 * Callers:
 *     <none>
 * Callees:
 *     sub_180024C2C @ 0x180024C2C (sub_180024C2C.c)
 *     sub_1800DAA78 @ 0x1800DAA78 (sub_1800DAA78.c)
 *     sub_18042B388 @ 0x18042B388 (sub_18042B388.c)
 *     sub_180531124 @ 0x180531124 (sub_180531124.c)
 */

void __fastcall sub_180024B40(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  struct HGADGET__ *DisplayNode; // rax

  if ( *(_QWORD *)(a1 + 224) )
  {
    if ( (wchar_t **)a2 == &off_1805BA490 && (*(_DWORD *)(a2 + 8) & 3) == a3 )
    {
      sub_180024C2C(a1, a5);
    }
    else if ( !(unsigned __int8)sub_1800DAA78(a2, a3, DirectUI::Element::MouseFocusedProp) || *(_DWORD *)(a1 + 216) )
    {
      if ( (unsigned __int8)sub_1800DAA78(a2, a3, DirectUI::Element::DirectionProp)
        || (unsigned __int8)sub_1800DAA78(a2, a3, DirectUI::Element::ContentAlignProp) )
      {
        sub_180531124(*(_QWORD *)(a1 + 224), a1);
      }
      else if ( (unsigned __int8)sub_1800DAA78(a2, a3, DirectUI::Element::FontStyleProp) )
      {
        sub_18042B388(*(_QWORD *)(a1 + 224), a1);
      }
    }
    else
    {
      DisplayNode = DirectUI::Element::GetDisplayNode((DirectUI::Element *)a1);
      InvalidateGadget(DisplayNode);
    }
  }
  DirectUI::Button::OnPropertyChanged((DirectUI::Button *)a1, (const struct DirectUI::PropertyInfo *)a2, a3, a4, a5);
}
