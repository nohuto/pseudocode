/*
 * XREFs of ElementSetValue @ 0x69C2DD2D
 * Callers:
 *     ?OnPropertyChanged@CheckboxElement@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z @ 0x69C2E410 (-OnPropertyChanged@CheckboxElement@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z.c)
 *     ?OnPropertyChanging@CheckboxElement@@UAE_NPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z @ 0x69C2E550 (-OnPropertyChanging@CheckboxElement@@UAE_NPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall ElementSetValue(
        DirectUI::Element *a1,
        const struct DirectUI::PropertyInfo *a2,
        DirectUI::Value *a3,
        DirectUI::Element *a4)
{
  struct DirectUI::Value *Value; // esi

  if ( a1 )
  {
    Value = a3;
    if ( a3 )
      DirectUI::Value::AddRef(a3);
    else
      Value = DirectUI::Element::GetValue(a4, a2, 2, 0);
    DirectUI::Element::SetValue(a1, a2, 1, Value);
    DirectUI::Value::Release(Value);
  }
}
