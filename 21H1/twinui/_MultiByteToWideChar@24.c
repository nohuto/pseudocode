/*
 * XREFs of _MultiByteToWideChar@24 @ 0x10127E67
 * Callers:
 *     ?_SetStr@ShStrW@@AAEJPBDK@Z @ 0x103CEE89 (-_SetStr@ShStrW@@AAEJPBDK@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __stdcall MultiByteToWideChar(
        UINT CodePage,
        DWORD dwFlags,
        LPCCH lpMultiByteStr,
        int cbMultiByte,
        LPWSTR lpWideCharStr,
        int cchWideChar)
{
  return __imp__MultiByteToWideChar@24(CodePage, dwFlags, lpMultiByteStr, cbMultiByte, lpWideCharStr, cchWideChar);
}
