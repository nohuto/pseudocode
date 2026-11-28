/*
 * XREFs of ?_SetCheckedState@CheckboxElement@@AAEJW4CHECKED_STATE@@@Z @ 0x69C2F76C
 * Callers:
 *     ?OnPropertyChanged@CheckboxElement@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z @ 0x69C2E410 (-OnPropertyChanged@CheckboxElement@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall CheckboxElement::_SetCheckedState(DirectUI::Element *this, int a2)
{
  unsigned int v2; // ebx
  int v3; // esi
  int v5; // eax

  v2 = 0;
  v3 = -2147024809;
  switch ( a2 )
  {
    case 1:
      v3 = DirectUI::Element::RemoveLocalValue(
             this,
             (const struct DirectUI::PropertyInfo *(__stdcall *)())DirectUI::Element::ClassProp);
      if ( v3 < 0 )
        break;
      v5 = DirectUI::Element::SetSelected(this, 0);
      goto LABEL_10;
    case 2:
      v3 = DirectUI::Element::RemoveLocalValue(
             this,
             (const struct DirectUI::PropertyInfo *(__stdcall *)())DirectUI::Element::ClassProp);
      if ( v3 < 0 )
        break;
      v5 = DirectUI::Element::SetSelected(this, 1);
LABEL_10:
      v3 = v5;
      v2 = DirectUI::Element::GetAccState(this) & 0xFFFFFFDF;
      break;
    case 3:
      v3 = DirectUI::Element::SetClass(this, L"mixed");
      if ( v3 >= 0 )
      {
        v3 = DirectUI::Element::SetSelected(this, 0);
        v2 = DirectUI::Element::GetAccState(this) | 0x20;
      }
      break;
  }
  DirectUI::Element::SetAccState(this, v2);
  return v3;
}
