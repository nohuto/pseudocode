/*
 * XREFs of ?GetPressedPaddingShift@Button3d@@QAEHXZ @ 0x698F8E6F
 * Callers:
 *     ?OnPropertyChanged@Button3d@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z @ 0x698B9F90 (-OnPropertyChanged@Button3d@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall Button3d::GetPressedPaddingShift(Button3d *this)
{
  DirectUI::Value *Value; // edi
  int Int; // esi

  Value = DirectUI::Element::GetValue(this, Button3d::PressedPaddingShiftProp, 2, 0);
  Int = DirectUI::Value::GetInt(Value);
  DirectUI::Value::Release(Value);
  return Int;
}
