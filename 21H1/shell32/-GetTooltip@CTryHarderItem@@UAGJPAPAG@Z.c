/*
 * XREFs of ?GetTooltip@CTryHarderItem@@UAGJPAPAG@Z @ 0x69A86DB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CTryHarderItem::GetTooltip(LPCWSTR *this, LPWSTR *ppwsz)
{
  int v2; // ecx

  v2 = 1;
  *ppwsz = 0;
  if ( this[9] )
    return SHStrDupW(this[9], ppwsz);
  return v2;
}
