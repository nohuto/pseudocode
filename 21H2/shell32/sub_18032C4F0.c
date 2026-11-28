/*
 * XREFs of sub_18032C4F0 @ 0x18032C4F0
 * Callers:
 *     sub_180332E2C @ 0x180332E2C (sub_180332E2C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18032C4F0(DirectUI::Element *a1, unsigned int a2)
{
  struct DirectUI::Value *Int; // rax
  DirectUI::Value *v4; // rdi
  unsigned int v6; // ebx

  Int = (struct DirectUI::Value *)DirectUI::Value::CreateInt(a2, 0LL);
  v4 = Int;
  if ( !Int )
    return 2147942414LL;
  v6 = DirectUI::Element::SetValue(a1, (const struct DirectUI::PropertyInfo *(*)(void))sub_1800DE670, 1, Int);
  DirectUI::Value::Release(v4);
  return v6;
}
