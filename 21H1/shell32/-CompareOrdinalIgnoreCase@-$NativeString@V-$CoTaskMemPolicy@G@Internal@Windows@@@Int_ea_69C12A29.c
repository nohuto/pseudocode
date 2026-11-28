/*
 * XREFs of ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QBEHABV123@@Z @ 0x69C12A29
 * Callers:
 *     ?_IsOperationUnderSameSyncRoot@CFSTransfer@@AAEJPAW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelper@Internal@Windows@@@Z @ 0x69C19081 (-_IsOperationUnderSameSyncRoot@CFSTransfer@@AAEJPAW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHel.c)
 * Callees:
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QBEHPBGI@Z @ 0x69AB7B8E (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Window.c)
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
    v3 = &pszSubIdList;
  return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
           this,
           v3,
           v2);
}
