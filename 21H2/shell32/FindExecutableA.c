/*
 * XREFs of FindExecutableA @ 0x18028B6B0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801DC5D4 @ 0x1801DC5D4 (sub_1801DC5D4.c)
 *     FindExecutableW @ 0x18028B790 (FindExecutableW.c)
 */

HINSTANCE __stdcall FindExecutableA(LPCSTR lpFile, LPCSTR lpDirectory, LPSTR lpResult)
{
  LPCWSTR *v4; // rax
  LPCWSTR *v5; // rdi
  HINSTANCE ExecutableW; // rbx
  WCHAR Result[264]; // [rsp+40h] [rbp-238h] BYREF

  v4 = (LPCWSTR *)sub_1801DC5D4(2u);
  *lpResult = 0;
  v5 = v4;
  if ( !v4 )
    return (HINSTANCE)8;
  ExecutableW = FindExecutableW(*v4, v4[1], Result);
  LocalFree(v5);
  if ( WideCharToMultiByte(0, 0, Result, -1, lpResult, 260, 0LL, 0LL) )
    return ExecutableW;
  SetLastError(0x80004005);
  return (HINSTANCE)2;
}
