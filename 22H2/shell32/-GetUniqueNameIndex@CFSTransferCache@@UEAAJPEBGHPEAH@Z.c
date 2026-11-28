/*
 * XREFs of ?GetUniqueNameIndex@CFSTransferCache@@UEAAJPEBGHPEAH@Z @ 0x1804648C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800BF0D0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

__int64 __fastcall CFSTransferCache::GetUniqueNameIndex(
        CFSTransferCache *this,
        const unsigned __int16 *a2,
        int a3,
        int *a4)
{
  char *v4; // rdi
  const WCHAR *v6; // rcx
  HRESULT v7; // esi

  v4 = (char *)this + 96;
  v6 = (const WCHAR *)*((_QWORD *)this + 12);
  v7 = 0;
  if ( v6 && !StrCmpICW(v6, a2) )
    goto LABEL_5;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v4);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v4);
  *((_QWORD *)v4 + 1) = -1LL;
  *((_QWORD *)v4 + 2) = -1LL;
  v7 = SHStrDupW(a2, (LPWSTR *)v4);
  if ( v7 >= 0 )
  {
    *((_DWORD *)this + 30) = a3;
LABEL_5:
    *a4 = *((_DWORD *)this + 30);
  }
  return (unsigned int)v7;
}
