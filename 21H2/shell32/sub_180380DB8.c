/*
 * XREFs of sub_180380DB8 @ 0x180380DB8
 * Callers:
 *     sub_180380E28 @ 0x180380E28 (sub_180380E28.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180380DB8(DirectUI::Element *a1, bool a2)
{
  struct DirectUI::Value *Bool; // rax
  DirectUI::Value *v4; // rdi
  unsigned int v6; // ebx

  Bool = DirectUI::Value::CreateBool(a2);
  v4 = Bool;
  if ( !Bool )
    return 2147942414LL;
  v6 = DirectUI::Element::SetValue(a1, (const struct DirectUI::PropertyInfo *(*)(void))sub_1800DEC20, 1, Bool);
  DirectUI::Value::Release(v4);
  return v6;
}
