/*
 * XREFs of _SHStartNetConnectionDialogA@12 @ 0x69AE0E90
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _StartNetConnectDisconnectDialog @ 0x69AE0E04 (_StartNetConnectDisconnectDialog.c)
 */

HRESULT __stdcall SHStartNetConnectionDialogA(HWND hwnd, LPCSTR pszRemoteName, DWORD dwType)
{
  WCHAR pwszDst[260]; // [esp+4h] [ebp-20Ch] BYREF

  if ( pszRemoteName )
    SHAnsiToUnicode(pszRemoteName, pwszDst, 260);
  return StartNetConnectDisconnectDialog(
           (int)hwnd,
           1,
           pszRemoteName != 0 ? (unsigned int)pwszDst : 0,
           dwType,
           pszRemoteName != 0 ? pwszDst : 0);
}
