/*
 * XREFs of _FindExecutableA@12 @ 0x69AA1A80
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _ConvertStrings @ 0x69A1D038 (_ConvertStrings.c)
 *     _FindExecutableW@12 @ 0x69AA1B20 (_FindExecutableW@12.c)
 */

HINSTANCE __stdcall FindExecutableA(LPCSTR lpFile, LPCSTR lpDirectory, LPSTR lpResult)
{
  LPCWSTR *v3; // esi
  HINSTANCE ExecutableW; // ebx
  WCHAR Result[260]; // [esp+8h] [ebp-20Ch] BYREF

  v3 = (LPCWSTR *)ConvertStrings(2u);
  *lpResult = 0;
  if ( !v3 )
    return (HINSTANCE)8;
  ExecutableW = FindExecutableW(*v3, v3[1], Result);
  LocalFree(v3);
  if ( WideCharToMultiByte(0, 0, Result, -1, lpResult, 260, 0, 0) )
    return ExecutableW;
  SetLastError(0x80004005);
  return (HINSTANCE)2;
}
