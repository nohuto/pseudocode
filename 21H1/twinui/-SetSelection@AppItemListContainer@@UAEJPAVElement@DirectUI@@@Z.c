/*
 * XREFs of ?SetSelection@AppItemListContainer@@UAEJPAVElement@DirectUI@@@Z @ 0x1028C390
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __thiscall AppItemListContainer::SetSelection(AppItemListContainer *this, struct DirectUI::Element *a2)
{
  struct DirectUI::Value *ElementRef; // eax
  DirectUI::Value *v4; // edi
  int v6; // esi

  ElementRef = DirectUI::Value::CreateElementRef(a2);
  v4 = ElementRef;
  if ( !ElementRef )
    return -2147024882;
  v6 = DirectUI::Element::SetValue(
         this,
         (const struct DirectUI::PropertyInfo *(__stdcall *)())AppItemListContainer::SelectionProp,
         1,
         ElementRef);
  DirectUI::Value::Release(v4);
  return v6;
}
