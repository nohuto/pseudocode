/*
 * XREFs of ?_Navigate@CNavigateButton@@AAEXXZ @ 0x69CF1AA2
 * Callers:
 *     ?OnEvent@CNavigateButton@@UAEXPAUEvent@DirectUI@@@Z @ 0x69CF17E0 (-OnEvent@CNavigateButton@@UAEXPAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?Navigate@CNavigateButton@@SGXPBG0PAUIUnknown@@_N@Z @ 0x69CF15FF (-Navigate@CNavigateButton@@SGXPBG0PAUIUnknown@@_N@Z.c)
 */

void __thiscall CNavigateButton::_Navigate(IUnknown **this)
{
  DirectUI::Value *Value; // edi
  DirectUI::Value *v3; // ebx
  const WCHAR *v4; // eax
  struct IUnknown *v5; // [esp+0h] [ebp-1Ch]
  bool v6; // [esp+4h] [ebp-18h]
  DirectUI::Value *v7; // [esp+Ch] [ebp-10h]
  unsigned __int16 *String; // [esp+10h] [ebp-Ch]
  unsigned __int16 *v9; // [esp+14h] [ebp-8h]
  unsigned __int16 *v10; // [esp+18h] [ebp-4h]

  Value = DirectUI::Element::GetValue(
            (DirectUI::Element *)this,
            (const struct DirectUI::PropertyInfo *)&off_6981EC6C,
            1,
            0);
  if ( Value == (DirectUI::Value *)DirectUI::Value::GetUnset() )
    String = 0;
  else
    String = (unsigned __int16 *)DirectUI::Value::GetString(Value);
  v3 = DirectUI::Element::GetValue(
         (DirectUI::Element *)this,
         (const struct DirectUI::PropertyInfo *)&off_6981EC50,
         1,
         0);
  if ( v3 == (DirectUI::Value *)DirectUI::Value::GetUnset() )
    v9 = 0;
  else
    v9 = (unsigned __int16 *)DirectUI::Value::GetString(v3);
  v7 = DirectUI::Element::GetValue(
         (DirectUI::Element *)this,
         (const struct DirectUI::PropertyInfo *)&off_6981EC34,
         1,
         0);
  if ( v7 == (DirectUI::Value *)DirectUI::Value::GetUnset() )
    v4 = 0;
  else
    v4 = DirectUI::Value::GetString(v7);
  if ( !v4 || (LOBYTE(v10) = 1, StrCmpICW(v4, L"true")) )
    LOBYTE(v10) = 0;
  CNavigateButton::Navigate(v9, String, (struct _ITEMIDLIST *)v3, this[35], v10, v5, v6);
  DirectUI::Value::Release(Value);
  DirectUI::Value::Release(v3);
  DirectUI::Value::Release(v7);
}
