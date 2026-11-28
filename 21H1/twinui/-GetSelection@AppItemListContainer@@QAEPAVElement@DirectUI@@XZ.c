/*
 * XREFs of ?GetSelection@AppItemListContainer@@QAEPAVElement@DirectUI@@XZ @ 0x1028C166
 * Callers:
 *     ?GetAdjacent@AppItemListContainer@@UAEPAVElement@DirectUI@@PAV23@HPBUNavReference@3@K@Z @ 0x1028C0E0 (-GetAdjacent@AppItemListContainer@@UAEPAVElement@DirectUI@@PAV23@HPBUNavReference@3@K@Z.c)
 *     ?OnKeyFocusMoved@AppItemListContainer@@UAEXPAVElement@DirectUI@@0@Z @ 0x1028C1A0 (-OnKeyFocusMoved@AppItemListContainer@@UAEXPAVElement@DirectUI@@0@Z.c)
 * Callees:
 *     <none>
 */

struct DirectUI::Element *__thiscall AppItemListContainer::GetSelection(AppItemListContainer *this)
{
  DirectUI::Value *Value; // edi
  struct DirectUI::Element *Element; // esi

  Value = DirectUI::Element::GetValue(
            this,
            (const struct DirectUI::PropertyInfo *(__stdcall *)())AppItemListContainer::SelectionProp,
            2,
            0);
  Element = DirectUI::Value::GetElement(Value);
  DirectUI::Value::Release(Value);
  return Element;
}
