/*
 * XREFs of InternetTimeToSystemTimeW @ 0x180002890
 * Callers:
 *     <none>
 * Callees:
 *     InternetTimeToSystemTimeA @ 0x180002970 (InternetTimeToSystemTimeA.c)
 *     FastWideCharStringToMultiByteString @ 0x180002C54 (FastWideCharStringToMultiByteString.c)
 *     SetLastError_0 @ 0x180013810 (SetLastError_0.c)
 *     GetLastError @ 0x1800253A0 (GetLastError.c)
 *     __security_check_cookie @ 0x18008ED50 (__security_check_cookie.c)
 */

BOOL __stdcall InternetTimeToSystemTimeW(LPCWSTR lpszTime, SYSTEMTIME *pst, DWORD dwReserved)
{
  BOOL v3; // edi
  DWORD LastError; // ebx
  __int128 v8; // [rsp+40h] [rbp-30h] BYREF
  __int64 v9; // [rsp+50h] [rbp-20h]
  int v10; // [rsp+58h] [rbp-18h]
  __int16 v11; // [rsp+5Ch] [rbp-14h]

  v3 = 0;
  v9 = 0LL;
  v10 = 0;
  v11 = 0;
  v8 = 0LL;
  if ( !lpszTime || !pst )
  {
    LastError = 87;
LABEL_8:
    SetLastError_0(LastError);
    return v3;
  }
  LastError = FastWideCharStringToMultiByteString(lpszTime, lpszTime, &v8);
  if ( !LastError )
  {
    v3 = InternetTimeToSystemTimeA(0LL, pst, dwReserved);
    if ( !v3 )
      LastError = GetLastError();
  }
  if ( LastError )
    goto LABEL_8;
  return v3;
}
