/*
 * XREFs of sub_180033740 @ 0x180033740
 * Callers:
 *     sub_180033560 @ 0x180033560 (sub_180033560.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180033740(DirectUI::Element *a1, bool a2)
{
  struct DirectUI::Value *Bool; // rax
  DirectUI::Value *v4; // rdi
  unsigned int v5; // ebx

  Bool = DirectUI::Value::CreateBool(a2);
  v4 = Bool;
  if ( !Bool )
    return 2147942414LL;
  v5 = DirectUI::Element::SetValue(a1, (const struct DirectUI::PropertyInfo *)&off_1805AD330, 1, Bool);
  DirectUI::Value::Release(v4);
  return v5;
}
