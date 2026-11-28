/*
 * XREFs of ?SetDropSourceEnterpriseId@CFSDropTarget@@UAGJPBG@Z @ 0x69C088F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 */

HRESULT __stdcall CFSDropTarget::SetDropSourceEnterpriseId(CFSDropTarget *this, LPCWSTR psz)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)this + 92);
  *((_DWORD *)this + 24) = -1;
  *((_DWORD *)this + 25) = -1;
  return SHStrDupW(psz, (LPWSTR *)this + 23);
}
