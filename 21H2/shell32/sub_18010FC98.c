/*
 * XREFs of sub_18010FC98 @ 0x18010FC98
 * Callers:
 *     sub_1800BEBF0 @ 0x1800BEBF0 (sub_1800BEBF0.c)
 *     sub_1800F33D0 @ 0x1800F33D0 (sub_1800F33D0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18010FC98(DirectUI::Element *a1, unsigned int a2)
{
  struct DirectUI::Value *Int; // rax
  DirectUI::Value *v4; // rdi
  unsigned int v5; // ebx

  Int = (struct DirectUI::Value *)DirectUI::Value::CreateInt(a2, 0LL);
  v4 = Int;
  if ( !Int )
    return 2147942414LL;
  v5 = DirectUI::Element::SetValue(a1, (const struct DirectUI::PropertyInfo *)&off_1805BD5A0, 1, Int);
  DirectUI::Value::Release(v4);
  return v5;
}
