/*
 * XREFs of SetProcessShutdownParameters @ 0x18007E6D0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002E0B0 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x18008ED50 (__security_check_cookie.c)
 */

BOOL __stdcall SetProcessShutdownParameters(DWORD dwLevel, DWORD dwFlags)
{
  _BYTE ApiMessage[52]; // [rsp+20h] [rbp-3D8h] BYREF
  NTSTATUS v4; // [rsp+54h] [rbp-3A4h]
  DWORD v5; // [rsp+60h] [rbp-398h]
  DWORD v6; // [rsp+64h] [rbp-394h]

  v6 = dwFlags;
  v5 = dwLevel;
  CsrClientCallServer(ApiMessage, 0LL, (CSR_API_NUMBER)0x1000C, 8u);
  if ( v4 >= 0 )
    return 1;
  BaseSetLastNTError(v4);
  return 0;
}
