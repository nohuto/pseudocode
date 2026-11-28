/*
 * XREFs of sub_180486450 @ 0x180486450
 * Callers:
 *     sub_180486AF0 @ 0x180486AF0 (sub_180486AF0.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_180486450(DirectUI::Element *a1)
{
  DirectUI::Value *Value; // rdi
  bool Bool; // bl

  Value = DirectUI::Element::GetValue(a1, (const struct DirectUI::PropertyInfo *(*)(void))sub_1800DFFD0, 2, 0LL);
  Bool = DirectUI::Value::GetBool(Value);
  DirectUI::Value::Release(Value);
  return Bool;
}
