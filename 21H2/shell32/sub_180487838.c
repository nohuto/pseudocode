/*
 * XREFs of sub_180487838 @ 0x180487838
 * Callers:
 *     sub_18033889C @ 0x18033889C (sub_18033889C.c)
 *     sub_1803388F0 @ 0x1803388F0 (sub_1803388F0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180487838(DirectUI::Element *a1, unsigned int a2)
{
  struct DirectUI::Value *Int; // rax
  DirectUI::Value *v4; // rdi
  unsigned int v6; // ebx

  Int = (struct DirectUI::Value *)DirectUI::Value::CreateInt(a2, 0LL);
  v4 = Int;
  if ( !Int )
    return 2147942414LL;
  v6 = DirectUI::Element::SetValue(a1, (const struct DirectUI::PropertyInfo *(*)(void))sub_1800DFFE0, 1, Int);
  DirectUI::Value::Release(v4);
  return v6;
}
