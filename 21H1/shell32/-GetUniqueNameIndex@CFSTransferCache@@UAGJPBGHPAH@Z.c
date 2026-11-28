/*
 * XREFs of ?GetUniqueNameIndex@CFSTransferCache@@UAGJPBGHPAH@Z @ 0x69C14430
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 */

HRESULT __stdcall CFSTransferCache::GetUniqueNameIndex(CFSTransferCache *this, LPCWSTR pszStr2, int a3, int *a4)
{
  HRESULT v4; // ebx
  LPCWSTR *v5; // esi

  v4 = 0;
  v5 = (LPCWSTR *)((char *)this + 48);
  if ( *((_DWORD *)this + 12) && !StrCmpICW(*v5, pszStr2) )
    goto LABEL_5;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v5);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v5);
  *((_DWORD *)this + 13) = -1;
  *((_DWORD *)this + 14) = -1;
  v4 = SHStrDupW(pszStr2, (LPWSTR *)v5);
  if ( v4 >= 0 )
  {
    *((_DWORD *)this + 15) = a3;
LABEL_5:
    *a4 = *((_DWORD *)this + 15);
  }
  return v4;
}
