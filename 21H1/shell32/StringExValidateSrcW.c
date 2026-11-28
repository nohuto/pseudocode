/*
 * XREFs of StringExValidateSrcW @ 0x6997694E
 * Callers:
 *     ?StringCchCopyExW@@YGJPAGIPBGPAPAGPAIK@Z @ 0x6997680E (-StringCchCopyExW@@YGJPAGIPBGPAPAGPAIK@Z.c)
 *     ?StringCchCatExW@@YGJPAGIPBGPAPAGPAIK@Z @ 0x69A46BCE (-StringCchCatExW@@YGJPAGIPBGPAPAGPAIK@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall StringExValidateSrcW(
        STRSAFE_PCNZWCH *ppszSrc,
        size_t *pcchToRead,
        const size_t cchMax,
        DWORD dwFlags)
{
  _DWORD *v4; // ecx

  if ( ((unsigned __int16)pcchToRead & 0x100) != 0 && !*v4 )
    *v4 = &pszSubIdList;
  return 0;
}
