/*
 * XREFs of sub_1800814D8 @ 0x1800814D8
 * Callers:
 *     sub_18008125C @ 0x18008125C (sub_18008125C.c)
 * Callees:
 *     sub_180081528 @ 0x180081528 (sub_180081528.c)
 */

__int64 __fastcall sub_1800814D8(DirectUI::Element *a1, const struct DirectUI::PropertyInfo *a2)
{
  DirectUI::Value *Value; // rdi
  unsigned int v3; // ebx

  Value = DirectUI::Element::GetValue(a1, a2, 2, 0LL);
  v3 = sub_180081528(Value);
  DirectUI::Value::Release(Value);
  return v3;
}
