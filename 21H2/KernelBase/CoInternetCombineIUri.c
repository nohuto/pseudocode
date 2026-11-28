/*
 * XREFs of CoInternetCombineIUri @ 0x180131820
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CoInternetCombineIUri(
        IUri *pBaseUri,
        IUri *pRelativeUri,
        DWORD dwCombineFlags,
        IUri **ppCombinedUri,
        DWORD_PTR dwReserved)
{
  HRESULT result; // eax

  result = -2147024882;
  if ( !pBaseUri || !pRelativeUri )
    result = -2147467261;
  if ( !ppCombinedUri )
    return -2147467261;
  *ppCombinedUri = 0LL;
  return result;
}
