/*
 * XREFs of sub_18007A938 @ 0x18007A938
 * Callers:
 *     sub_180078F80 @ 0x180078F80 (sub_180078F80.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18007A938(DirectUI::Element *a1)
{
  unsigned int v1; // ebx
  DirectUI::Value *Value; // rdi
  const unsigned __int16 *String; // rax
  int v5; // eax
  _BYTE v6[16]; // [rsp+20h] [rbp-28h] BYREF

  v1 = 0;
  Value = DirectUI::Element::GetValue(a1, (const struct DirectUI::PropertyInfo *)&off_1805BD720, 2, 0LL);
  if ( Value != (DirectUI::Value *)DirectUI::Value::GetUnset() )
  {
    String = DirectUI::Value::GetString(Value);
    if ( String )
    {
      if ( (unsigned int)SHCORE_200(String, v6) )
      {
        v5 = SHCORE_190(v6);
        if ( v5 == 1 )
        {
          v1 = 1;
        }
        else if ( v5 == 2 )
        {
          v1 = 2;
        }
      }
    }
  }
  DirectUI::Value::Release(Value);
  return v1;
}
