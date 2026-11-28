/*
 * XREFs of ?OnListenedPropertyChanging@ViewControl@@UAE_NPAVElement@DirectUI@@PBUPropertyInfo@3@HPAVValue@3@2@Z @ 0x69BAD870
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqual@PropNotify@DirectUI@@SG_NPBUPropertyInfo@2@H0@Z @ 0x698B9F6B (-IsEqual@PropNotify@DirectUI@@SG_NPBUPropertyInfo@2@H0@Z.c)
 */

char __thiscall ViewControl::OnListenedPropertyChanging(
        ViewControl *this,
        struct DirectUI::Element *a2,
        const struct DirectUI::PropertyInfo *a3,
        int a4,
        struct DirectUI::Value *a5,
        struct DirectUI::Value *a6)
{
  const struct DirectUI::PropertyInfo *v7; // eax
  char v8; // bl
  unsigned __int16 v9; // ax
  int v11; // [esp+0h] [ebp-Ch]
  const struct DirectUI::PropertyInfo *v12; // [esp+4h] [ebp-8h]

  if ( a3 != (const struct DirectUI::PropertyInfo *)DirectUI::Element::MouseWithinProp()
    && a3 != (const struct DirectUI::PropertyInfo *)DirectUI::Element::KeyFocusedProp()
    && a3 != (const struct DirectUI::PropertyInfo *)DirectUI::Element::MouseFocusedProp() )
  {
    v7 = (const struct DirectUI::PropertyInfo *)DirectUI::Button::PressedProp();
    if ( !DirectUI::PropNotify::IsEqual(a4, (int)a3, v7, v11, v12)
      && a3 != (const struct DirectUI::PropertyInfo *)DirectUI::Element::SelectedProp() )
    {
      return 1;
    }
  }
  v8 = 0;
  if ( !*((_DWORD *)this + 4) )
    return 1;
  v9 = StrToID(L"SplitMenuButton");
  if ( a2 == DirectUI::Element::FindDescendent((ViewControl *)((char *)this - 148), v9)
    && *((_DWORD *)this + 5)
    && a3 == (const struct DirectUI::PropertyInfo *)DirectUI::Element::SelectedProp()
    && (unsigned __int8)DirectUI::Value::GetBool(a6) )
  {
    return 1;
  }
  return v8;
}
