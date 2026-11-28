/*
 * XREFs of sub_18042FD94 @ 0x18042FD94
 * Callers:
 *     sub_1804307B0 @ 0x1804307B0 (sub_1804307B0.c)
 * Callees:
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 *     sub_18042FEE8 @ 0x18042FEE8 (sub_18042FEE8.c)
 */

__int64 __fastcall sub_18042FD94(DirectUI::Element *a1, char **a2, char **a3)
{
  int v6; // ebx
  DirectUI::Element *Parent; // rax
  DirectUI::Value *Value; // r15
  const WCHAR *String; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  unsigned __int64 v12; // rsi
  unsigned __int64 v13; // r9
  DirectUI::Element *v14; // rax
  DirectUI::Value *v15; // rbp
  const WCHAR *v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v20; // [rsp+20h] [rbp-28h]
  __int64 v21; // [rsp+20h] [rbp-28h]

  v6 = sub_18042FEE8();
  if ( v6 < 0 )
  {
    Parent = DirectUI::Element::GetParent(a1);
    Value = DirectUI::Element::GetValue(Parent, (const struct DirectUI::PropertyInfo *(*)(void))sub_1800DF7F0, 2, 0LL);
    String = DirectUI::Value::GetString(Value);
    v12 = -1LL;
    v13 = -1LL;
    do
      ++v13;
    while ( String[v13] );
    v6 = sub_180086AE0(v11, v10, String, v13, v20, a3);
    if ( v6 >= 0 )
    {
      v14 = DirectUI::Element::GetParent(a1);
      v15 = DirectUI::Element::GetValue(v14, (const struct DirectUI::PropertyInfo *(*)(void))sub_1800DF800, 2, 0LL);
      v16 = DirectUI::Value::GetString(v15);
      do
        ++v12;
      while ( v16[v12] );
      v6 = sub_180086AE0(v18, v17, v16, v12, v21, a2);
      if ( v6 < 0 )
      {
        CoTaskMemFree(*a3);
        *a3 = 0LL;
      }
      DirectUI::Value::Release(v15);
    }
    DirectUI::Value::Release(Value);
  }
  return (unsigned int)v6;
}
