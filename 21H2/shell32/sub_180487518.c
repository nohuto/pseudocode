/*
 * XREFs of sub_180487518 @ 0x180487518
 * Callers:
 *     sub_180486AF0 @ 0x180486AF0 (sub_180486AF0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180487518(DirectUI::Element *a1, bool a2)
{
  struct DirectUI::Value *Bool; // rax
  DirectUI::Value *v4; // rdi
  unsigned int v6; // ebx

  Bool = DirectUI::Value::CreateBool(a2);
  v4 = Bool;
  if ( !Bool )
    return 2147942414LL;
  v6 = DirectUI::Element::SetValue(a1, (const struct DirectUI::PropertyInfo *(*)(void))sub_1800DFF20, 1, Bool);
  DirectUI::Value::Release(v4);
  return v6;
}
