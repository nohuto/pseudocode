/*
 * XREFs of ?GetTargetId@CFocusIndicator@@QEAAGXZ @ 0x180582098
 * Callers:
 *     ?DUIFramework_SetFocusByFocusIndicator@@YAJPEAVElement@DirectUI@@@Z @ 0x180581FCC (-DUIFramework_SetFocusByFocusIndicator@@YAJPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CFocusIndicator::GetTargetId(CFocusIndicator *this)
{
  DirectUI::Value *Value; // rdi
  unsigned __int16 Atom; // bx

  Value = DirectUI::Element::GetValue(this, (const struct DirectUI::PropertyInfo *)&off_1805D3120, 2, 0LL);
  Atom = DirectUI::Value::GetAtom(Value);
  DirectUI::Value::Release(Value);
  return Atom;
}
