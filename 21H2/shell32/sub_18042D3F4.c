/*
 * XREFs of sub_18042D3F4 @ 0x18042D3F4
 * Callers:
 *     sub_18001DB80 @ 0x18001DB80 (sub_18001DB80.c)
 *     sub_18042D044 @ 0x18042D044 (sub_18042D044.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_18042D3F4(DirectUI::Element *a1)
{
  DirectUI::Element *v1; // rsi
  DirectUI::Value *Value; // rdi
  const unsigned __int16 *String; // rax
  struct DirectUI::Value *v4; // rax
  DirectUI::Value *v5; // rbx

  v1 = (DirectUI::Element *)*((_QWORD *)a1 + 31);
  Value = DirectUI::Element::GetValue(a1, (const struct DirectUI::PropertyInfo *)&off_1805B2680, 2, 0LL);
  String = DirectUI::Value::GetString(Value);
  v4 = DirectUI::Value::CreateString(String, 0LL);
  v5 = v4;
  if ( v4 )
  {
    DirectUI::Element::SetValue(v1, (const struct DirectUI::PropertyInfo *)&off_1805D43D8, 1, v4);
    DirectUI::Value::Release(v5);
  }
  DirectUI::Value::Release(Value);
}
