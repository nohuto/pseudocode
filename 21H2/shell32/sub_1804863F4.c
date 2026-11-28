/*
 * XREFs of sub_1804863F4 @ 0x1804863F4
 * Callers:
 *     sub_180486890 @ 0x180486890 (sub_180486890.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_1804863F4(DirectUI::Element *a1)
{
  DirectUI::Value *Value; // rdi
  bool Bool; // bl

  Value = DirectUI::Element::GetValue(a1, (const struct DirectUI::PropertyInfo *(*)(void))sub_1800DFFB0, 2, 0LL);
  Bool = DirectUI::Value::GetBool(Value);
  DirectUI::Value::Release(Value);
  return Bool;
}
