/*
 * XREFs of ?GetCurFile@CINIPropSetStg@@UAGJPAPAG@Z @ 0x69BAB040
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CINIPropSetStg::GetCurFile(LPCWSTR *this, LPWSTR *ppwsz)
{
  *ppwsz = 0;
  if ( this[7] )
    return SHStrDupW(this[7], ppwsz);
  else
    return -2147418113;
}
