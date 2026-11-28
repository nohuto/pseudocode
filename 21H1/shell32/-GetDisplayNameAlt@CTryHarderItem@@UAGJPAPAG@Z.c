/*
 * XREFs of ?GetDisplayNameAlt@CTryHarderItem@@UAGJPAPAG@Z @ 0x69A86CD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CTryHarderItem::GetDisplayNameAlt(LPCWSTR *this, LPWSTR *ppwsz)
{
  return SHStrDupW(this[8], ppwsz);
}
