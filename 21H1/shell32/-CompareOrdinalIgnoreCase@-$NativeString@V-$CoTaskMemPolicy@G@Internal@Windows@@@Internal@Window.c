/*
 * XREFs of ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QBEHPBGI@Z @ 0x69AB7B8E
 * Callers:
 *     ?ShouldSkipHandler@@YG_NPAUIAssocHandler@@@Z @ 0x69992244 (-ShouldSkipHandler@@YG_NPAUIAssocHandler@@@Z.c)
 *     ?IsItemUnderStorageProvider@@YG_NPAUIShellItem@@PBG@Z @ 0x69BD91CD (-IsItemUnderStorageProvider@@YG_NPAUIShellItem@@PBG@Z.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QBEHABV123@@Z @ 0x69C12A29 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Int_ea_69C12A29.c)
 * Callees:
 *     <none>
 */

int __thiscall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
        const unsigned __int16 **this,
        LPCWCH lpString2,
        int a3)
{
  const WCHAR *v3; // edi
  int v5; // ecx
  const unsigned __int16 *v6; // esi

  v3 = lpString2;
  if ( !lpString2 )
    v3 = &pszSubIdList;
  v5 = (int)this[1];
  v6 = *this;
  if ( v5 == -1 )
  {
    if ( v6 )
      v5 = wcslen(v6);
    else
      v5 = 0;
  }
  if ( !v6 )
    v6 = &pszSubIdList;
  return CompareStringOrdinal(v6, v5, v3, lpString2 != 0 ? a3 : 0, 1);
}
