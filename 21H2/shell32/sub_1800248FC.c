/*
 * XREFs of sub_1800248FC @ 0x1800248FC
 * Callers:
 *     sub_180020630 @ 0x180020630 (sub_180020630.c)
 * Callees:
 *     sub_18002498C @ 0x18002498C (sub_18002498C.c)
 */

__int64 __fastcall sub_1800248FC(__int64 a1, __int64 a2, DirectUI::Element **a3)
{
  int v4; // edi
  DirectUI::Element *v5; // rsi
  struct DirectUI::Value *String; // rax
  DirectUI::Value *v7; // rbx

  v4 = sub_18002498C(a1, a1, a2, a3);
  if ( v4 >= 0 )
  {
    v5 = *a3;
    String = DirectUI::Value::CreateString(L" ", 0LL);
    v7 = String;
    if ( String )
    {
      DirectUI::Element::SetValue(
        v5,
        (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ContentProp,
        1,
        String);
      DirectUI::Value::Release(v7);
    }
  }
  return (unsigned int)v4;
}
