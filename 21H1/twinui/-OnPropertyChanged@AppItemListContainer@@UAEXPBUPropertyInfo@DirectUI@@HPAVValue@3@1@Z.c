/*
 * XREFs of ?OnPropertyChanged@AppItemListContainer@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z @ 0x1028C240
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqual@PropNotify@DirectUI@@SG_NPBUPropertyInfo@2@H0@Z @ 0x101CB6A9 (-IsEqual@PropNotify@DirectUI@@SG_NPBUPropertyInfo@2@H0@Z.c)
 */

void __thiscall AppItemListContainer::OnPropertyChanged(
        AppItemListContainer *this,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  int v6; // [esp+0h] [ebp-20h]
  const struct DirectUI::PropertyInfo *v7[7]; // [esp+4h] [ebp-1Ch] BYREF

  if ( DirectUI::PropNotify::IsEqual(a3, (int)a2, (const struct DirectUI::PropertyInfo *)&off_104393C8, v6, v7[0]) )
  {
    v7[1] = (const struct DirectUI::PropertyInfo *)&word_10041C32;
    v7[5] = DirectUI::Value::GetElement(a4);
    v7[6] = DirectUI::Value::GetElement(a5);
    DirectUI::Element::FireEvent(this, (struct DirectUI::Event *)v7, 1, 0);
  }
  DirectUI::Element::OnPropertyChanged(this, a2, a3, a4, a5);
}
