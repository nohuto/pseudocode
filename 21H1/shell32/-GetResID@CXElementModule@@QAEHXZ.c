/*
 * XREFs of ?GetResID@CXElementModule@@QAEHXZ @ 0x69BF1CB7
 * Callers:
 *     ?LayoutInitialized@CXElementModuleInner@@UAGJXZ @ 0x69BF1D70 (-LayoutInitialized@CXElementModuleInner@@UAGJXZ.c)
 * Callees:
 *     <none>
 */

int __thiscall CXElementModule::GetResID(CXElementModule *this)
{
  DirectUI::Value *Value; // edi
  int Int; // esi

  Value = DirectUI::Element::GetValue(this, (const struct DirectUI::PropertyInfo *)&off_6981EBFC, 2, 0);
  Int = DirectUI::Value::GetInt(Value);
  DirectUI::Value::Release(Value);
  return Int;
}
