/*
 * XREFs of sub_180487588 @ 0x180487588
 * Callers:
 *     sub_18048D684 @ 0x18048D684 (sub_18048D684.c)
 *     sub_180490900 @ 0x180490900 (sub_180490900.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180487588(DirectUI::Element *a1, unsigned int a2)
{
  struct DirectUI::Value *Int; // rax
  DirectUI::Value *v4; // rdi
  unsigned int v6; // ebx

  Int = (struct DirectUI::Value *)DirectUI::Value::CreateInt(a2, 0LL);
  v4 = Int;
  if ( !Int )
    return 2147942414LL;
  v6 = DirectUI::Element::SetValue(a1, (const struct DirectUI::PropertyInfo *(*)(void))sub_1800DFF40, 1, Int);
  DirectUI::Value::Release(v4);
  return v6;
}
