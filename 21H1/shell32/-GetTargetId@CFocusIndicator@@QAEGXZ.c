/*
 * XREFs of ?GetTargetId@CFocusIndicator@@QAEGXZ @ 0x69CF2B37
 * Callers:
 *     ?DUIFramework_SetFocusByFocusIndicator@@YGJPAVElement@DirectUI@@@Z @ 0x69CF2AAD (-DUIFramework_SetFocusByFocusIndicator@@YGJPAVElement@DirectUI@@@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int16 __thiscall CFocusIndicator::GetTargetId(CFocusIndicator *this)
{
  DirectUI::Value *Value; // edi
  unsigned __int16 Atom; // si

  Value = DirectUI::Element::GetValue(this, (const struct DirectUI::PropertyInfo *)&off_6981ECC0, 2, 0);
  Atom = DirectUI::Value::GetAtom(Value);
  DirectUI::Value::Release(Value);
  return Atom;
}
