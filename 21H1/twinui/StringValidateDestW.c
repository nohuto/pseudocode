/*
 * XREFs of StringValidateDestW @ 0x101459D7
 * Callers:
 *     ?StringCchCatExW@@YGJPAGIPBGPAPAGPAIK@Z @ 0x103052E0 (-StringCchCatExW@@YGJPAGIPBGPAPAGPAIK@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall StringValidateDestW(STRSAFE_PCNZWCH pszDest, size_t cchDest, const size_t cchMax)
{
  int v3; // edx
  HRESULT result; // eax

  result = 0;
  if ( v3 <= 0 )
    return -2147024809;
  return result;
}
