/*
 * XREFs of ?_GetButtonStyles@CCommandModuleInner@@AAEJXZ @ 0x698F1863
 * Callers:
 *     ?_GetCommandElementParser@CCommandModuleInner@@AAEJIPAPAVDUIXmlParser@DirectUI@@@Z @ 0x698C60D5 (-_GetCommandElementParser@CCommandModuleInner@@AAEJIPAPAVDUIXmlParser@DirectUI@@@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x698ED9ED (-_Initialize@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

int __thiscall CCommandModuleInner::_GetButtonStyles(CCommandModuleInner *this)
{
  DirectUI::Element *Parent; // eax
  DirectUI::Value *Value; // ebx
  unsigned __int16 *String; // eax
  int v5; // esi
  DirectUI::Element *v6; // eax
  DirectUI::Value *v7; // edi
  int v8; // eax
  unsigned __int16 *v10; // [esp-8h] [ebp-30h]

  Parent = DirectUI::Element::GetParent(this);
  Value = DirectUI::Element::GetValue(Parent, (const struct DirectUI::PropertyInfo *)&off_6980BC08, 1, 0);
  if ( (DirectUI::Value *)DirectUI::Value::GetUnset() == Value )
    String = L"SplitButtonStyle";
  else
    String = (unsigned __int16 *)DirectUI::Value::GetString(Value);
  v5 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Initialize(
         (_DWORD *)this + 47,
         String,
         0xFFFFFFFF);
  if ( v5 >= 0 )
  {
    v6 = DirectUI::Element::GetParent(this);
    v7 = DirectUI::Element::GetValue(v6, (const struct DirectUI::PropertyInfo *)&off_6980BBEC, 1, 0);
    if ( (DirectUI::Value *)DirectUI::Value::GetUnset() == v7 )
    {
      v8 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Initialize(
             (_DWORD *)this + 50,
             L"TaskButtonStyle",
             0xFFFFFFFF);
    }
    else
    {
      v10 = (unsigned __int16 *)DirectUI::Value::GetString(v7);
      v8 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Initialize(
             (_DWORD *)this + 50,
             v10,
             0xFFFFFFFF);
    }
    v5 = v8;
    if ( v7 )
      DirectUI::Value::Release(v7);
  }
  if ( Value )
    DirectUI::Value::Release(Value);
  return v5;
}
