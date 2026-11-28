/*
 * XREFs of _ExpandEnvironmentStringsW@12 @ 0x10127E5B
 * Callers:
 *     ?GetShellStyleHInstance@@YGPAUHINSTANCE__@@PAPAG@Z @ 0x103CCF94 (-GetShellStyleHInstance@@YGPAUHINSTANCE__@@PAPAG@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
DWORD __stdcall ExpandEnvironmentStringsW(LPCWSTR lpSrc, LPWSTR lpDst, DWORD nSize)
{
  return __imp__ExpandEnvironmentStringsW@12(lpSrc, lpDst, nSize);
}
