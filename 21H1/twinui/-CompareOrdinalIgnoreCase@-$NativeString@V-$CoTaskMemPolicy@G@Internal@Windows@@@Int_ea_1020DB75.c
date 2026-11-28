/*
 * XREFs of ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QBEHABV123@@Z @ 0x1020DB75
 * Callers:
 *     ?EncodeSuggestionsInSKFormat@LoggerHelpers@@YGJPBGPAUIObjectArray@@IPAPAG@Z @ 0x1020DBFD (-EncodeSuggestionsInSKFormat@LoggerHelpers@@YGJPBGPAUIObjectArray@@IPAPAG@Z.c)
 *     ?ValidateCallingAppAndGetItsCurrentWindowForFlow@ApiPolicyChecker@CallerIdentity@@YGJPAUHWND__@@_NPAPAU3@@Z @ 0x103E4120 (-ValidateCallingAppAndGetItsCurrentWindowForFlow@ApiPolicyChecker@CallerIdentity@@YGJPAUHWND__@@.c)
 * Callees:
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QBEHPBGI@Z @ 0x101F79B4 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Int_ea_101F79B4.c)
 */

int __thiscall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
        const unsigned __int16 **this,
        int a2)
{
  int v2; // edx
  const WCHAR *v3; // esi
  const WCHAR *v4; // edx

  v2 = *(_DWORD *)(a2 + 4);
  v3 = *(const WCHAR **)a2;
  if ( v2 == -1 )
  {
    if ( v3 )
    {
      v4 = *(const WCHAR **)a2;
      while ( *v4++ )
        ;
      v2 = v4 - (v3 + 1);
    }
    else
    {
      v2 = 0;
    }
  }
  if ( !v3 )
    v3 = &pszDefault;
  return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
           this,
           v3,
           v2);
}
