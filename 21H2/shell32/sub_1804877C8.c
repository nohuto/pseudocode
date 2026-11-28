/*
 * XREFs of sub_1804877C8 @ 0x1804877C8
 * Callers:
 *     sub_180486AF0 @ 0x180486AF0 (sub_180486AF0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804877C8(DirectUI::Element *a1, bool a2)
{
  struct DirectUI::Value *Bool; // rax
  DirectUI::Value *v4; // rdi
  unsigned int v6; // ebx

  Bool = DirectUI::Value::CreateBool(a2);
  v4 = Bool;
  if ( !Bool )
    return 2147942414LL;
  v6 = DirectUI::Element::SetValue(a1, (const struct DirectUI::PropertyInfo *(*)(void))sub_1800DFFC0, 1, Bool);
  DirectUI::Value::Release(v4);
  return v6;
}
