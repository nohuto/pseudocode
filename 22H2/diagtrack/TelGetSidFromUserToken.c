/*
 * XREFs of TelGetSidFromUserToken @ 0x1801AC430
 * Callers:
 *     TelGetUserSid @ 0x1801AC510 (TelGetUserSid.c)
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800A1030 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??_U@YAPEAX_K@Z @ 0x18014D758 (--_U@YAPEAX_K@Z.c)
 */

__int64 __fastcall TelGetSidFromUserToken(HANDLE TokenHandle, LPWSTR *StringSid)
{
  PSID *v4; // rdi
  DWORD LastError; // eax
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  DWORD TokenInformationLength; // [rsp+50h] [rbp+18h] BYREF

  TokenInformationLength = 0;
  GetTokenInformation(TokenHandle, TokenUser, 0LL, 0, &TokenInformationLength);
  v4 = (PSID *)operator new[](TokenInformationLength);
  if ( GetTokenInformation(TokenHandle, TokenUser, v4, TokenInformationLength, &TokenInformationLength) )
  {
    if ( !ConvertSidToStringSidW(*v4, StringSid) )
    {
      LastError = GetLastError();
      if ( LastError )
      {
        v6 = 52LL;
        return wil::details::in1diag3::Return_Win32(
                 retaddr,
                 (void *)v6,
                 (__int64)"onecore\\internal\\base\\inc\\telemetryaudithelpers.h",
                 (const char *)LastError);
      }
    }
  }
  else
  {
    LastError = GetLastError();
    if ( LastError )
    {
      v6 = 46LL;
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)v6,
               (__int64)"onecore\\internal\\base\\inc\\telemetryaudithelpers.h",
               (const char *)LastError);
    }
  }
  return 0LL;
}
