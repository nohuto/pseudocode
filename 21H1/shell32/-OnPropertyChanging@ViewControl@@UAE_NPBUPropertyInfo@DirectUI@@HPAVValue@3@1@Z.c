/*
 * XREFs of ?OnPropertyChanging@ViewControl@@UAE_NPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z @ 0x698B9EC0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqual@PropNotify@DirectUI@@SG_NPBUPropertyInfo@2@H0@Z @ 0x698B9F6B (-IsEqual@PropNotify@DirectUI@@SG_NPBUPropertyInfo@2@H0@Z.c)
 */

bool __thiscall ViewControl::OnPropertyChanging(
        ViewControl *this,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  const struct DirectUI::PropertyInfo *v6; // eax
  const struct DirectUI::PropertyInfo *v7; // eax
  const struct DirectUI::PropertyInfo *v8; // eax
  const struct DirectUI::PropertyInfo *v9; // eax
  const struct DirectUI::PropertyInfo *v10; // eax
  const struct DirectUI::PropertyInfo *v11; // eax
  bool result; // al
  int v13; // [esp+0h] [ebp-Ch]
  int v14; // [esp+0h] [ebp-Ch]
  int v15; // [esp+0h] [ebp-Ch]
  int v16; // [esp+0h] [ebp-Ch]
  int v17; // [esp+0h] [ebp-Ch]
  int v18; // [esp+0h] [ebp-Ch]
  const struct DirectUI::PropertyInfo *v19; // [esp+4h] [ebp-8h]
  const struct DirectUI::PropertyInfo *v20; // [esp+4h] [ebp-8h]
  const struct DirectUI::PropertyInfo *v21; // [esp+4h] [ebp-8h]
  const struct DirectUI::PropertyInfo *v22; // [esp+4h] [ebp-8h]
  const struct DirectUI::PropertyInfo *v23; // [esp+4h] [ebp-8h]
  const struct DirectUI::PropertyInfo *v24; // [esp+4h] [ebp-8h]

  v6 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::MouseWithinProp();
  if ( !DirectUI::PropNotify::IsEqual(v6, v13, v19) )
  {
    v7 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::KeyFocusedProp();
    if ( !DirectUI::PropNotify::IsEqual(v7, v14, v20) )
    {
      v8 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::KeyWithinProp();
      if ( !DirectUI::PropNotify::IsEqual(v8, v15, v21) )
      {
        v9 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::MouseFocusedProp();
        if ( !DirectUI::PropNotify::IsEqual(v9, v16, v22) )
        {
          v10 = (const struct DirectUI::PropertyInfo *)DirectUI::Button::PressedProp();
          if ( !DirectUI::PropNotify::IsEqual(v10, v17, v23) )
          {
            v11 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::SelectedProp();
            if ( !DirectUI::PropNotify::IsEqual(v11, v18, v24) )
              return DirectUI::Element::OnPropertyChanging(this, a2, a3, a4, a5);
          }
        }
      }
    }
  }
  result = 0;
  if ( !*((_DWORD *)this + 41) )
    return DirectUI::Element::OnPropertyChanging(this, a2, a3, a4, a5);
  return result;
}
