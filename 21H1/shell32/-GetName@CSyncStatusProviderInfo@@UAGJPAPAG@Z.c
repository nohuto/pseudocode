/*
 * XREFs of ?GetName@CSyncStatusProviderInfo@@UAGJPAPAG@Z @ 0x69CFC440
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CSyncStatusProviderInfo::GetName(const WCHAR *this, LPWSTR *ppwsz)
{
  return SHStrDupW(this + 24, ppwsz);
}
