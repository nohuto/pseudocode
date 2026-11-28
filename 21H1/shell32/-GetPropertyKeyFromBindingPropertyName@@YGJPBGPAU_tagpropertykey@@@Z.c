/*
 * XREFs of ?GetPropertyKeyFromBindingPropertyName@@YGJPBGPAU_tagpropertykey@@@Z @ 0x69CF5BF9
 * Callers:
 *     ?_SendPropertyChangedNotification@CObservableItem@@AAEJABU_tagpropertykey@@0@Z @ 0x69BCDF69 (-_SendPropertyChangedNotification@CObservableItem@@AAEJABU_tagpropertykey@@0@Z.c)
 *     ?_TryGetSystemProperty@CObservableItem@@AAEJPBG0PAPAUIInspectable@@@Z @ 0x69BCE686 (-_TryGetSystemProperty@CObservableItem@@AAEJPBG0PAPAUIInspectable@@@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x69924115 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAE@XZ @ 0x69924460 (--1-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?ReplaceChars@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEXGG@Z @ 0x69AB0B62 (-ReplaceChars@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEXGG@Z.c)
 */

int __fastcall GetPropertyKeyFromBindingPropertyName(const unsigned __int16 *a1, PROPERTYKEY *a2)
{
  int v2; // ebx
  PCWSTR pszName[3]; // [esp+10h] [ebp-24h] BYREF
  PROPERTYKEY ppropkey; // [esp+1Ch] [ebp-18h] BYREF

  qmemcpy(a2, &PKEY_Null, sizeof(PROPERTYKEY));
  memset(pszName, 0, sizeof(pszName));
  v2 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (char **)pszName,
         a1,
         0xFFFFFFFF);
  if ( v2 >= 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ReplaceChars(pszName, 95, 46);
    v2 = PSGetPropertyKeyFromName(pszName[0], &ppropkey);
    if ( v2 >= 0 )
      qmemcpy(a2, &ppropkey, sizeof(PROPERTYKEY));
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((LPVOID *)pszName);
  return v2;
}
