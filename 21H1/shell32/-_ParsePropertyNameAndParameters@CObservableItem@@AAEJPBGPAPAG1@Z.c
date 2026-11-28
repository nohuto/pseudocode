/*
 * XREFs of ?_ParsePropertyNameAndParameters@CObservableItem@@AAEJPBGPAPAG1@Z @ 0x69BCDCB5
 * Callers:
 *     ?_GetSystemPropertyHelper@CObservableItem@@AAEJPAUHSTRING__@@PAPAUIInspectable@@@Z @ 0x69BCD532 (-_GetSystemPropertyHelper@CObservableItem@@AAEJPAUHSTRING__@@PAPAUIInspectable@@@Z.c)
 *     ?_SendPropertyChangedNotification@CObservableItem@@AAEJABU_tagpropertykey@@0@Z @ 0x69BCDF69 (-_SendPropertyChangedNotification@CObservableItem@@AAEJABU_tagpropertykey@@0@Z.c)
 *     ?_SendPropertyChangedNotification@CObservableItem@@AAEJPAUHSTRING__@@_NPA_N@Z @ 0x69BCE1FF (-_SendPropertyChangedNotification@CObservableItem@@AAEJPAUHSTRING__@@_NPA_N@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x69924115 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CObservableItem::_ParsePropertyNameAndParameters(
        CObservableItem *this,
        const unsigned __int16 *a2,
        unsigned __int16 **a3,
        unsigned __int16 **a4)
{
  unsigned __int16 *v4; // ebx
  int v5; // esi
  const WCHAR *v6; // edi
  PWSTR v7; // eax
  int v8; // eax
  char *v10; // [esp+18h] [ebp-28h] BYREF
  int v11; // [esp+1Ch] [ebp-24h]
  int v12; // [esp+20h] [ebp-20h]
  PCWSTR pszFirst; // [esp+24h] [ebp-1Ch] BYREF
  int v14; // [esp+28h] [ebp-18h]
  int v15; // [esp+2Ch] [ebp-14h]
  int v16; // [esp+3Ch] [ebp-4h]

  v4 = 0;
  *a3 = 0;
  *a4 = 0;
  pszFirst = 0;
  v14 = 0;
  v15 = 0;
  v16 = 0;
  v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (char **)&pszFirst,
         a2,
         0xFFFFFFFF);
  if ( v5 >= 0 )
  {
    v6 = pszFirst;
    v11 = 0;
    v12 = 0;
    pszFirst = 0;
    v15 = 0;
    v14 = 0;
    v10 = 0;
    LOBYTE(v16) = 1;
    v7 = StrStrIW(v6, L":");
    if ( v7 )
    {
      *v7 = 0;
      v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             &v10,
             v7 + 1,
             0xFFFFFFFF);
      v4 = (unsigned __int16 *)v10;
      v5 = v8;
    }
    v15 = -1;
    v14 = -1;
    pszFirst = v6;
    if ( v5 >= 0 )
    {
      pszFirst = 0;
      v15 = 0;
      v14 = 0;
      *a3 = (unsigned __int16 *)v6;
      v10 = 0;
      v12 = 0;
      v11 = 0;
      *a4 = v4;
    }
    LOBYTE(v16) = 2;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v10);
  }
  v16 = 3;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&pszFirst);
  return v5;
}
