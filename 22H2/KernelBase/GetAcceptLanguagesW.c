/*
 * XREFs of GetAcceptLanguagesW @ 0x180071AE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall GetAcceptLanguagesW(LPWSTR pszLanguages, DWORD *pcchLanguages)
{
  return common_GetAcceptLanguages(pszLanguages);
}
