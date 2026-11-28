/*
 * XREFs of ?GetPromptText@CCPLSearchTarget@@UAGJPAGI@Z @ 0x698D7F60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CCPLSearchTarget::GetPromptText(CCPLSearchTarget *this, LPWSTR lpBuffer, unsigned int cchBufferMax)
{
  int result; // eax
  bool v4; // sf

  if ( LoadStringW(g_hinst, 0x1046u, lpBuffer, cchBufferMax) )
    return 0;
  result = GetLastError();
  v4 = result < 0;
  if ( result > 0 )
  {
    result = (unsigned __int16)result | 0x80070000;
    v4 = result < 0;
  }
  if ( !v4 )
    return -2147467259;
  return result;
}
