/*
 * XREFs of sub_1800EE9E0 @ 0x1800EE9E0
 * Callers:
 *     sub_1800EE364 @ 0x1800EE364 (sub_1800EE364.c)
 * Callees:
 *     sub_18006A184 @ 0x18006A184 (sub_18006A184.c)
 *     sub_18010B1F0 @ 0x18010B1F0 (sub_18010B1F0.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_1800EE9E0(DirectUI::Element *a1)
{
  DirectUI::Element *Parent; // rax
  DirectUI::Value *Value; // rbx
  const wchar_t *String; // rax
  int v5; // ebx
  DirectUI::Element *v6; // rax
  DirectUI::Value *v7; // rdi
  const wchar_t *v8; // rdx
  DirectUI::Value *v10; // [rsp+48h] [rbp+10h] BYREF
  DirectUI::Value *v11; // [rsp+50h] [rbp+18h] BYREF

  Parent = DirectUI::Element::GetParent(a1);
  Value = DirectUI::Element::GetValue(Parent, (const struct DirectUI::PropertyInfo *)&off_1805B9B28, 1, 0LL);
  v11 = 0LL;
  sub_18006A184(&v11);
  v11 = Value;
  if ( (DirectUI::Value *)DirectUI::Value::GetUnset() == Value )
    String = L"SplitButtonStyle";
  else
    String = DirectUI::Value::GetString(Value);
  v5 = sub_18010B1F0((char *)a1 + 312, String, -1LL);
  if ( v5 >= 0 )
  {
    v6 = DirectUI::Element::GetParent(a1);
    v7 = DirectUI::Element::GetValue(v6, (const struct DirectUI::PropertyInfo *)&off_1805B9AF8, 1, 0LL);
    v10 = 0LL;
    sub_18006A184(&v10);
    v10 = v7;
    if ( (DirectUI::Value *)DirectUI::Value::GetUnset() == v7 )
      v8 = L"TaskButtonStyle";
    else
      v8 = DirectUI::Value::GetString(v7);
    v5 = sub_18010B1F0((char *)a1 + 336, v8, -1LL);
    sub_18006A184(&v10);
  }
  sub_18006A184(&v11);
  return (unsigned int)v5;
}
