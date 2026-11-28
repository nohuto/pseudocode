/*
 * XREFs of ?GetDownOrRightGrowsTarget@CDUISizerElement@@QEAA_NXZ @ 0x18057FCE8
 * Callers:
 *     ?OnInput@CDUISizerElement@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x18057FD50 (-OnInput@CDUISizerElement@@UEAAXPEAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall CDUISizerElement::GetDownOrRightGrowsTarget(CDUISizerElement *this)
{
  DirectUI::Value *Value; // rdi
  bool Bool; // bl

  Value = DirectUI::Element::GetValue(this, (const struct DirectUI::PropertyInfo *)&off_1805D2F70, 2, 0LL);
  Bool = DirectUI::Value::GetBool(Value);
  DirectUI::Value::Release(Value);
  return Bool;
}
