/*
 * XREFs of sub_18012052C @ 0x18012052C
 * Callers:
 *     DllGetClassObject @ 0x180093B60 (DllGetClassObject.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

char sub_18012052C()
{
  bool v0; // bl
  BOOL fPending; // [rsp+30h] [rbp-88h] BYREF
  DWORD ReturnLength[3]; // [rsp+34h] [rbp-84h] BYREF
  PSID TokenInformation[12]; // [rsp+40h] [rbp-78h] BYREF

  fPending = 0;
  if ( InitOnceBeginInitialize(&stru_180702CE0, 0, &fPending, 0LL) && fPending )
  {
    ReturnLength[0] = 0;
    v0 = 1;
    if ( GetTokenInformation((HANDLE)0xFFFFFFFFFFFFFFFCLL, TokenUser, TokenInformation, 0x54u, ReturnLength)
      && !IsWellKnownSid(TokenInformation[0], WinLocalServiceSid)
      && !IsWellKnownSid(TokenInformation[0], WinNetworkServiceSid) )
    {
      v0 = IsWellKnownSid(TokenInformation[0], WinLocalSystemSid);
    }
    byte_180700758 = v0;
    InitOnceComplete(&stru_180702CE0, 0, 0LL);
  }
  return byte_180700758;
}
