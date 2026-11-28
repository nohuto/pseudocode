/*
 * XREFs of ?GetEventHandler@CAutoplayHandler@@UAGJPAPAG@Z @ 0x69B4E9F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CAutoplayHandler::GetEventHandler(LPCWSTR *this, LPWSTR *ppwsz)
{
  *ppwsz = 0;
  if ( this[13] )
    return SHStrDupW(this[13], ppwsz);
  else
    return -2147023728;
}
