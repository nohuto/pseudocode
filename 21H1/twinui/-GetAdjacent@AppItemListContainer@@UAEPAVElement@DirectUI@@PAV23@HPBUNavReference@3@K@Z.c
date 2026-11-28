/*
 * XREFs of ?GetAdjacent@AppItemListContainer@@UAEPAVElement@DirectUI@@PAV23@HPBUNavReference@3@K@Z @ 0x1028C0E0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetSelection@AppItemListContainer@@QAEPAVElement@DirectUI@@XZ @ 0x1028C166 (-GetSelection@AppItemListContainer@@QAEPAVElement@DirectUI@@XZ.c)
 */

struct DirectUI::Element *__thiscall AppItemListContainer::GetAdjacent(
        AppItemListContainer *this,
        struct DirectUI::Element *a2,
        int a3,
        const struct DirectUI::NavReference *a4,
        unsigned int a5)
{
  int v6; // esi
  struct DirectUI::Element *Selection; // eax
  DirectUI::Element *v8; // ecx
  DirectUI::Element *v10; // eax
  struct DirectUI::Element *v12; // [esp-10h] [ebp-18h]
  int v13; // [esp-Ch] [ebp-14h]
  const struct DirectUI::NavReference *v14; // [esp-8h] [ebp-10h]
  unsigned int v15; // [esp-4h] [ebp-Ch]

  v6 = 0;
  Selection = AppItemListContainer::GetSelection(this);
  v8 = this;
  if ( !Selection )
  {
    v15 = a5;
    v14 = a4;
    v13 = a3;
    v12 = a2;
    return DirectUI::Element::GetAdjacent(v8, v12, v13, v14, v15);
  }
  v10 = AppItemListContainer::GetSelection(this);
  if ( !DirectUI::Element::GetVisible(v10) )
  {
    v15 = a5;
    v14 = a4;
    v13 = a3;
    v12 = 0;
LABEL_6:
    v8 = this;
    return DirectUI::Element::GetAdjacent(v8, v12, v13, v14, v15);
  }
  if ( a3 != 11 && a3 != 9 )
  {
    v15 = a5;
    v14 = a4;
    v13 = a3;
    v12 = a2;
    goto LABEL_6;
  }
  if ( !a2 )
    return AppItemListContainer::GetSelection(this);
  return (struct DirectUI::Element *)v6;
}
