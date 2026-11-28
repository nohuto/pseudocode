/*
 * XREFs of ?OnPropertyChanging@CheckboxElement@@UAE_NPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z @ 0x69C2E550
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqual@PropNotify@DirectUI@@SG_NPBUPropertyInfo@2@H0@Z @ 0x698B9F6B (-IsEqual@PropNotify@DirectUI@@SG_NPBUPropertyInfo@2@H0@Z.c)
 *     ElementSetValue @ 0x69C2DD2D (ElementSetValue.c)
 */

bool __thiscall CheckboxElement::OnPropertyChanging(
        DirectUI::Element **this,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  const struct DirectUI::PropertyInfo *v6; // eax
  const struct DirectUI::PropertyInfo *v7; // eax
  int v8; // edx
  const struct DirectUI::PropertyInfo *v9; // ecx
  int v11; // [esp+0h] [ebp-4h]
  int v12; // [esp+0h] [ebp-4h]
  const struct DirectUI::PropertyInfo *savedregs; // [esp+4h] [ebp+0h]
  const struct DirectUI::PropertyInfo *savedregsa; // [esp+4h] [ebp+0h]

  v6 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::ContentAlignProp();
  if ( !DirectUI::PropNotify::IsEqual(a3, (int)a2, v6, v11, savedregs) )
  {
    v7 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::LayoutProp();
    if ( !DirectUI::PropNotify::IsEqual(a3, (int)a2, v7, v12, savedregsa) )
      return DirectUI::Element::OnPropertyChanging((DirectUI::Element *)this, v9, v8, a4, a5);
  }
  ElementSetValue(this[39], a2, a5, (DirectUI::Element *)this);
  return 0;
}
