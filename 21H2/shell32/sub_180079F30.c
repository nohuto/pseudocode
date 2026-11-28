/*
 * XREFs of sub_180079F30 @ 0x180079F30
 * Callers:
 *     sub_180078F80 @ 0x180078F80 (sub_180078F80.c)
 *     sub_180079DB0 @ 0x180079DB0 (sub_180079DB0.c)
 *     sub_18007A250 @ 0x18007A250 (sub_18007A250.c)
 *     sub_1805810D0 @ 0x1805810D0 (sub_1805810D0.c)
 *     sub_180581330 @ 0x180581330 (sub_180581330.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_180079F30(DirectUI::Element *a1)
{
  DirectUI::Value *Value; // rdi
  bool Bool; // bl

  Value = DirectUI::Element::GetValue(a1, (const struct DirectUI::PropertyInfo *)&off_1805BD630, 2, 0LL);
  Bool = DirectUI::Value::GetBool(Value);
  DirectUI::Value::Release(Value);
  return Bool;
}
