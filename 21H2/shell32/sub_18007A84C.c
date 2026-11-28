/*
 * XREFs of sub_18007A84C @ 0x18007A84C
 * Callers:
 *     sub_180078F80 @ 0x180078F80 (sub_180078F80.c)
 * Callees:
 *     sub_1800D74D8 @ 0x1800D74D8 (sub_1800D74D8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

void __fastcall sub_18007A84C(__int64 a1)
{
  _DWORD *v1; // rbx
  DirectUI::Value *Value; // rsi
  const unsigned __int16 *String; // rax
  __int128 v5; // [rsp+30h] [rbp-28h] BYREF

  v1 = (_DWORD *)(a1 + 256);
  *(_DWORD *)(a1 + 256) = 0;
  Value = DirectUI::Element::GetValue(
            (DirectUI::Element *)a1,
            (const struct DirectUI::PropertyInfo *)&off_1805BD6C0,
            2,
            0LL);
  if ( Value != (DirectUI::Value *)DirectUI::Value::GetUnset() )
  {
    String = DirectUI::Value::GetString(Value);
    if ( String )
    {
      if ( (unsigned int)SHCORE_200(String, &v5) )
      {
        sub_1800D74D8(*(IUnknown **)(a1 + 216));
        if ( !*(_DWORD *)(a1 + 300) && (*v1 & 0x10000) != 0 )
          *v1 = 0;
        *(_DWORD *)(a1 + 300) = 0;
      }
    }
  }
  DirectUI::Value::Release(Value);
}
