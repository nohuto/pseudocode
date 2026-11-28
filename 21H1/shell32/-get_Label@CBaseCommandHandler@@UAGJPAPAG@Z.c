/*
 * XREFs of ?get_Label@CBaseCommandHandler@@UAGJPAPAG@Z @ 0x69D0EB90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CBaseCommandHandler::get_Label(LPCWSTR *this, LPWSTR *ppwsz)
{
  return SHStrDupW(this[3], ppwsz);
}
