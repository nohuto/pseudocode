/*
 * XREFs of ?GetDisplayName@CTryHarderItem@@UAGJPAPAG@Z @ 0x69A86CB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CTryHarderItem::GetDisplayName(LPCWSTR *this, LPWSTR *ppwsz)
{
  return SHStrDupW(this[7], ppwsz);
}
