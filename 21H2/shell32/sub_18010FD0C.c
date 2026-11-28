/*
 * XREFs of sub_18010FD0C @ 0x18010FD0C
 * Callers:
 *     sub_1800F33D0 @ 0x1800F33D0 (sub_1800F33D0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18010FD0C(DirectUI::Element *a1)
{
  struct DirectUI::Value *Int; // rax
  DirectUI::Value *v3; // rdi
  unsigned int v4; // ebx

  Int = (struct DirectUI::Value *)DirectUI::Value::CreateInt(65LL, 0LL);
  v3 = Int;
  if ( !Int )
    return 2147942414LL;
  v4 = DirectUI::Element::SetValue(a1, (const struct DirectUI::PropertyInfo *)&off_1805BD690, 1, Int);
  DirectUI::Value::Release(v3);
  return v4;
}
