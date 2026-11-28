/*
 * XREFs of ?OnListenedPropertyChanged@ViewControl@@UAEXPAVElement@DirectUI@@PBUPropertyInfo@3@HPAVValue@3@2@Z @ 0x698B6B50
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqual@PropNotify@DirectUI@@SG_NPBUPropertyInfo@2@H0@Z @ 0x698B9F6B (-IsEqual@PropNotify@DirectUI@@SG_NPBUPropertyInfo@2@H0@Z.c)
 */

void __thiscall ViewControl::OnListenedPropertyChanged(
        ViewControl *this,
        struct DirectUI::Element *a2,
        const struct DirectUI::PropertyInfo *a3,
        int a4,
        struct DirectUI::Value *a5,
        struct DirectUI::Value *a6)
{
  const struct DirectUI::PropertyInfo *v7; // eax
  unsigned __int16 v8; // ax
  unsigned __int16 v9; // ax
  DirectUI::Button *Descendent; // esi
  char Bool; // al
  int v12; // [esp+0h] [ebp-4h]
  const struct DirectUI::PropertyInfo *savedregs; // [esp+4h] [ebp+0h]

  v7 = (const struct DirectUI::PropertyInfo *)DirectUI::Button::PressedProp();
  if ( DirectUI::PropNotify::IsEqual(v7, v12, savedregs) )
  {
    v8 = StrToID(L"ActionButton");
    if ( a2 == DirectUI::Element::FindDescendent((ViewControl *)((char *)this - 148), v8) )
    {
      v9 = StrToID(L"SplitMenuButton");
      Descendent = DirectUI::Element::FindDescendent((ViewControl *)((char *)this - 148), v9);
      Bool = DirectUI::Value::GetBool(a6);
      DirectUI::Button::SetPressed(Descendent, Bool);
    }
  }
}
