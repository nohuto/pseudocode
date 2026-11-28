/*
 * XREFs of ?GetDescription@CSyncStatusProviderInfo@@UAGJPAPAG@Z @ 0x69CFC420
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CSyncStatusProviderInfo::GetDescription(const WCHAR *this, LPWSTR *ppwsz)
{
  return SHStrDupW(this + 284, ppwsz);
}
