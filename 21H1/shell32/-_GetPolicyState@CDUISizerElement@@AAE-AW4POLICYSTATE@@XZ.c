/*
 * XREFs of ?_GetPolicyState@CDUISizerElement@@AAE?AW4POLICYSTATE@@XZ @ 0x698B6BC1
 * Callers:
 *     ?LayoutInitialized@CDUISizerElement@@UAGJXZ @ 0x698B6EA0 (-LayoutInitialized@CDUISizerElement@@UAGJXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CDUISizerElement::_GetPolicyState(DirectUI::Element *this)
{
  int v1; // esi
  DirectUI::Value *Value; // edi
  const unsigned __int16 *String; // eax
  int v5; // eax
  _BYTE v6[16]; // [esp+8h] [ebp-14h] BYREF

  v1 = 0;
  Value = DirectUI::Element::GetValue(this, (const struct DirectUI::PropertyInfo *)&off_69801758, 2, 0);
  if ( Value != (DirectUI::Value *)DirectUI::Value::GetUnset() )
  {
    String = DirectUI::Value::GetString(Value);
    if ( String )
    {
      if ( GUIDFromStringW(String, v6) )
      {
        v5 = SHWindowsPolicy(v6);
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
