/*
 * XREFs of ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QBEJPAPAG@Z @ 0x6992515B
 * Callers:
 *     _QueryUserAssocAndVerifyHash@16 @ 0x69923AEB (_QueryUserAssocAndVerifyHash@16.c)
 *     ?GetOpenWithTypeOverride@COpenWithTypeOverride@@UAGJPAPAG@Z @ 0x69A98CE0 (-GetOpenWithTypeOverride@COpenWithTypeOverride@@UAGJPAPAG@Z.c)
 *     ?GetAppUserModelId@CSourceViewSizePreference@@UAGJPAPAG@Z @ 0x69D03190 (-GetAppUserModelId@CSourceViewSizePreference@@UAGJPAPAG@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x69924115 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
        const unsigned __int16 **this,
        _DWORD *a2)
{
  char *v2; // esi
  const unsigned __int16 *v3; // edx
  unsigned int v4; // ecx
  int v5; // edi
  char *v7[6]; // [esp+10h] [ebp-1Ch] BYREF
  int v8; // [esp+28h] [ebp-4h]

  v2 = 0;
  *a2 = 0;
  v3 = *this;
  if ( !*this )
    return -2147023728;
  memset(v7, 0, 12);
  v8 = 0;
  v4 = (unsigned int)this[1];
  if ( v4 == -1 )
    v4 = wcslen(v3);
  v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(v7, v3, v4);
  if ( v5 < 0 )
    v2 = v7[0];
  else
    *a2 = v7[0];
  v8 = 1;
  if ( v2 )
    CoTaskMemFree(v2);
  return v5;
}
