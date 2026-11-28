/*
 * XREFs of ?SetPropertyBag@CExplorerBrowser@@UAGJPBG@Z @ 0x698F90A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CExplorerBrowser::SetPropertyBag(LPVOID *this, LPCWSTR psz)
{
  HRESULT result; // eax

  result = -2147024809;
  if ( psz )
  {
    CoTaskMemFree(this[60]);
    return SHStrDupW(psz, (LPWSTR *)this + 60);
  }
  return result;
}
