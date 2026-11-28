/*
 * XREFs of ?GetPCSettingsQueryFromPropertyBag@@YGJPAUIPropertyBag@@PAPAG1@Z @ 0x69D01B7D
 * Callers:
 *     ?Load@CPCSettingsFolder@@UAGJPAUIPropertyBag@@PAUIErrorLog@@@Z @ 0x69AA8840 (-Load@CPCSettingsFolder@@UAGJPAUIPropertyBag@@PAUIErrorLog@@@Z.c)
 * Callees:
 *     ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAE@XZ @ 0x69924460 (--1-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAE@XZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 */

HRESULT __userpurge GetPCSettingsQueryFromPropertyBag@<eax>(
        PWSTR *a1@<edx>,
        IPropertyBag *a2@<ecx>,
        PWSTR *a3,
        unsigned __int16 **a4,
        unsigned __int16 **a5)
{
  HRESULT StrAlloc; // esi
  PWSTR v8; // eax
  PWSTR value; // [esp+Ch] [ebp-Ch] BYREF
  int v11; // [esp+10h] [ebp-8h]
  int v12; // [esp+14h] [ebp-4h]

  value = 0;
  v11 = 0;
  *a1 = 0;
  *a3 = 0;
  v12 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&value);
  v11 = -1;
  v12 = -1;
  StrAlloc = PSPropertyBag_ReadStrAlloc(a2, L"AQSFilter", &value);
  if ( StrAlloc >= 0 )
  {
    StrAlloc = PSPropertyBag_ReadStrAlloc(a2, L"Bcp47LanguageTag", a3);
    if ( StrAlloc >= 0 )
    {
      v8 = value;
      value = 0;
      v12 = 0;
      v11 = 0;
      *a1 = v8;
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((LPVOID *)&value);
  return StrAlloc;
}
