/*
 * XREFs of StringExValidateDestW @ 0x6997696F
 * Callers:
 *     ?StringCchCopyExW@@YGJPAGIPBGPAPAGPAIK@Z @ 0x6997680E (-StringCchCopyExW@@YGJPAGIPBGPAPAGPAIK@Z.c)
 *     ?StringCchCatExW@@YGJPAGIPBGPAPAGPAIK@Z @ 0x69A46BCE (-StringCchCatExW@@YGJPAGIPBGPAPAGPAIK@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall StringExValidateDestW(STRSAFE_PCNZWCH pszDest, size_t cchDest, const size_t cchMax, DWORD dwFlags)
{
  unsigned int v4; // edx
  int v5; // ecx
  HRESULT result; // eax

  result = 0;
  if ( (cchDest & 0x100) != 0 )
  {
    if ( !v5 && v4 )
      return -2147024809;
  }
  else if ( !v4 )
  {
    return -2147024809;
  }
  if ( v4 > 0x7FFFFFFF )
    return -2147024809;
  return result;
}
