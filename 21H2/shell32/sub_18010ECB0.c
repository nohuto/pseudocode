/*
 * XREFs of sub_18010ECB0 @ 0x18010ECB0
 * Callers:
 *     sub_180105680 @ 0x180105680 (sub_180105680.c)
 * Callees:
 *     sub_1800D30DC @ 0x1800D30DC (sub_1800D30DC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18010ECB0(__int64 a1)
{
  DirectUI::Element *v1; // rbx
  DirectUI::Value *Value; // rdi
  int v3; // edx
  __int64 v5; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v6; // [rsp+28h] [rbp-20h] BYREF

  v1 = (DirectUI::Element *)(a1 - 320);
  v5 = a1 - 320;
  v6 = 0;
  DirectUI::Element::StartDefer((DirectUI::Element *)(a1 - 320), &v6);
  Value = DirectUI::Element::GetValue(
            v1,
            (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::HeightProp,
            1,
            0LL);
  if ( DirectUI::Value::GetType(Value) == -1 )
    v3 = 0;
  else
    v3 = DirectUI::Value::GetInt(Value) + 1;
  DirectUI::Element::SetHeight(v1, v3);
  DirectUI::Element::SetValue(
    v1,
    (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::HeightProp,
    1,
    Value);
  DirectUI::Value::Release(Value);
  sub_1800D30DC((__int64)&v5);
  return 0LL;
}
