/*
 * XREFs of sub_180486294 @ 0x180486294
 * Callers:
 *     sub_1804879F0 @ 0x1804879F0 (sub_1804879F0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180486294(DirectUI::Element *a1)
{
  DirectUI::Value *Value; // rdi
  unsigned int Int; // ebx

  Value = DirectUI::Element::GetValue(a1, (const struct DirectUI::PropertyInfo *(*)(void))sub_1800DFF30, 2, 0LL);
  Int = DirectUI::Value::GetInt(Value);
  DirectUI::Value::Release(Value);
  return Int;
}
