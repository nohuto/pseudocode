/*
 * XREFs of ?_UpdateAccName@SharingUI@@AAEXXZ @ 0x10380109
 * Callers:
 *     ?_TransitionContentTo@SharingUI@@AAEJPAVElement@DirectUI@@@Z @ 0x1037FE3F (-_TransitionContentTo@SharingUI@@AAEJPAVElement@DirectUI@@@Z.c)
 *     ?_TransitionViewTo@SharingUI@@AAEXPAVElement@DirectUI@@_N@Z @ 0x1037FFA4 (-_TransitionViewTo@SharingUI@@AAEXPAVElement@DirectUI@@_N@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ @ 0x100DC204 (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPAUHINSTANCE__@@HZZ @ 0x101AA19D (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 *     ?DUI_SetElementStringProperty@@YGJPAVElement@DirectUI@@P6GPBUPropertyInfo@2@XZPBGPAUHINSTANCE__@@@Z @ 0x103CCE58 (-DUI_SetElementStringProperty@@YGJPAVElement@DirectUI@@P6GPBUPropertyInfo@2@XZPBGPAUHINSTANCE__@.c)
 */

void __usercall SharingUI::_UpdateAccName(DirectUI::Element **this@<ecx>, const wchar_t *a2@<ebx>)
{
  unsigned __int16 v3; // ax
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // eax
  const unsigned __int16 *ContentString; // eax
  DirectUI::Value *v7; // ecx
  unsigned __int16 v8; // ax
  unsigned __int16 v9; // ax
  unsigned __int16 v10; // ax
  DirectUI::Element *v11; // eax
  unsigned __int16 *v12; // eax
  DirectUI::Value *v13; // ecx
  const unsigned __int16 *v14; // [esp+0h] [ebp-18h]
  HINSTANCE v15; // [esp+4h] [ebp-14h]
  struct DirectUI::Element *v16[3]; // [esp+8h] [ebp-10h] BYREF
  struct DirectUI::Value *v17; // [esp+14h] [ebp-4h] BYREF

  memset(v16, 0, sizeof(v16));
  v3 = StrToID(L"eMainView");
  if ( this[89] == DirectUI::Element::FindDescendent((DirectUI::Element *)this, v3) )
  {
    if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
           (int)v16,
           (HMODULE)&_ImageBase,
           0xAA2u,
           this[44]) >= 0 )
    {
      v4 = StrToID(L"eInlineErrorText");
      Descendent = DirectUI::Element::FindDescendent(this[88], v4);
      if ( Descendent )
      {
        v17 = 0;
        ContentString = DirectUI::Element::GetContentString(Descendent, &v17);
        if ( ContentString )
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
            a2,
            (size_t *)this,
            v16,
            (unsigned int)L"\n%s",
            ContentString);
        v7 = v17;
        if ( v17 )
        {
          v17 = 0;
          DirectUI::Value::Release(v7);
        }
      }
      v8 = StrToID(L"eSelectorButton");
      DirectUI::Element::FindDescendent(this[89], v8);
      DUI_SetElementStringProperty(v16[0], 0, v14, v15);
    }
  }
  else
  {
    v9 = StrToID(L"eGeneralError");
    if ( this[89] == DirectUI::Element::FindDescendent((DirectUI::Element *)this, v9) )
    {
      v17 = 0;
      v10 = StrToID(L"eGeneralErrorText");
      v11 = DirectUI::Element::FindDescendent(this[89], v10);
      v12 = (unsigned __int16 *)DirectUI::Element::GetContentString(v11, &v17);
      if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             v16,
             v12,
             0xFFFFFFFF) >= 0 )
        DUI_SetElementStringProperty(v16[0], 0, v14, v15);
      v13 = v17;
      if ( v17 )
      {
        v17 = 0;
        DirectUI::Value::Release(v13);
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v16);
}
