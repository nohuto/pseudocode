/*
 * XREFs of ?SetEventHandler@CAutoplayHandler@@QAEJPBG@Z @ 0x69B50FC9
 * Callers:
 *     ?_AddHandlerToList@@YGJPAVCAutoplayHandlerList@@PBG1KHPBU_FILETIME@@1@Z @ 0x69B513DB (-_AddHandlerToList@@YGJPAVCAutoplayHandlerList@@PBG1KHPBU_FILETIME@@1@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __thiscall CAutoplayHandler::SetEventHandler(LPVOID *this, const unsigned __int16 *psz)
{
  LPWSTR *v2; // esi
  HRESULT result; // eax

  v2 = (LPWSTR *)(this + 13);
  CoTaskMemFree(this[13]);
  result = 0;
  *v2 = 0;
  if ( psz )
    return SHStrDupW(psz, v2);
  return result;
}
