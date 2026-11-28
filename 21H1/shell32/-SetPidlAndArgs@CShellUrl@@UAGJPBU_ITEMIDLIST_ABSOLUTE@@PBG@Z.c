/*
 * XREFs of ?SetPidlAndArgs@CShellUrl@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PBG@Z @ 0x69B45490
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetPidl@CShellUrl@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69B46FD0 (-_SetPidl@CShellUrl@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

HRESULT __stdcall CShellUrl::SetPidlAndArgs(HLOCAL *this, const struct _ITEMIDLIST_ABSOLUTE *a2, LPCWSTR psz)
{
  HRESULT result; // eax

  result = CShellUrl::_SetPidl((CShellUrl *)this, a2);
  if ( result >= 0 )
  {
    if ( psz )
    {
      LocalFree(this[4]);
      return SHStrDupW(psz, (LPWSTR *)this + 4);
    }
  }
  return result;
}
