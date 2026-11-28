/*
 * XREFs of sub_180492278 @ 0x180492278
 * Callers:
 *     sub_18048F43C @ 0x18048F43C (sub_18048F43C.c)
 *     sub_1804915D8 @ 0x1804915D8 (sub_1804915D8.c)
 *     sub_180491B48 @ 0x180491B48 (sub_180491B48.c)
 * Callees:
 *     sub_180491FE8 @ 0x180491FE8 (sub_180491FE8.c)
 */

int __fastcall sub_180492278(__int64 a1, DirectUI::Element *a2, bool a3, DirectUI::Element *a4, bool a5)
{
  int Index; // ebx
  int v10; // eax
  DirectUI::Element *v11; // rcx
  unsigned int v12; // ebp
  int v13; // ebx
  int v14; // eax
  DirectUI::Element *v15; // rcx
  unsigned int v16; // ebx
  int result; // eax
  __int64 v18; // rcx
  __int64 v19; // rcx

  Index = DirectUI::Element::GetIndex(a2);
  v10 = DirectUI::Element::GetIndex(a4);
  v11 = a2;
  if ( Index >= v10 )
    v11 = a4;
  v12 = DirectUI::Element::GetIndex(v11);
  v13 = DirectUI::Element::GetIndex(a2);
  v14 = DirectUI::Element::GetIndex(a4);
  v15 = a2;
  if ( v13 <= v14 )
    v15 = a4;
  v16 = DirectUI::Element::GetIndex(v15);
  result = DirectUI::Element::ShiftChild(*(DirectUI::Element **)(a1 + 352), v16, v12);
  if ( result >= 0 )
  {
    result = DirectUI::Element::ShiftChild(*(DirectUI::Element **)(a1 + 352), v12 + 1, v16);
    if ( result >= 0 )
    {
      result = sub_180491FE8(v18, a2, a3);
      if ( result >= 0 )
        return sub_180491FE8(v19, a4, a5);
    }
  }
  return result;
}
