/*
 * XREFs of sub_180475C94 @ 0x180475C94
 * Callers:
 *     sub_180475C58 @ 0x180475C58 (sub_180475C58.c)
 *     sub_180475D20 @ 0x180475D20 (sub_180475D20.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180475C94(DirectUI::Element *a1, const struct DirectUI::PropertyInfo *a2, unsigned int a3)
{
  unsigned int v3; // ebx
  struct DirectUI::Value *Int; // rax
  DirectUI::Value *v7; // rdi

  v3 = 0;
  if ( a1 )
  {
    Int = (struct DirectUI::Value *)DirectUI::Value::CreateInt(a3, 0LL);
    v7 = Int;
    if ( Int )
    {
      v3 = DirectUI::Element::SetValue(a1, a2, 1, Int);
      DirectUI::Value::Release(v7);
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  return v3;
}
