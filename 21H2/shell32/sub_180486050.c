/*
 * XREFs of sub_180486050 @ 0x180486050
 * Callers:
 *     sub_180486AF0 @ 0x180486AF0 (sub_180486AF0.c)
 *     sub_180486CD0 @ 0x180486CD0 (sub_180486CD0.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_180486050(
        DirectUI::Element *a1,
        const struct DirectUI::PropertyInfo *a2,
        DirectUI::Value *a3,
        DirectUI::Element *a4)
{
  struct DirectUI::Value *Value; // rbx

  if ( a1 )
  {
    Value = a3;
    if ( a3 )
      DirectUI::Value::AddRef(a3);
    else
      Value = DirectUI::Element::GetValue(a4, a2, 2, 0LL);
    DirectUI::Element::SetValue(a1, a2, 1, Value);
    DirectUI::Value::Release(Value);
  }
}
