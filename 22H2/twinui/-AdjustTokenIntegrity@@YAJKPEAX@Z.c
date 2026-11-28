/*
 * XREFs of ?AdjustTokenIntegrity@@YAJKPEAX@Z @ 0x1803FAA60
 * Callers:
 *     ?_CreateRestrictedTokenFromSpecifiedToken@@YAJKPEAXPEAPEAX@Z @ 0x1803FAB4C (-_CreateRestrictedTokenFromSpecifiedToken@@YAJKPEAXPEAPEAX@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18002AD38 (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 */

__int64 __fastcall AdjustTokenIntegrity(DWORD nSubAuthority0, HANDLE TokenHandle)
{
  signed int Error; // ebx
  PSID pSid; // [rsp+60h] [rbp+17h] BYREF
  _QWORD TokenInformation[2]; // [rsp+68h] [rbp+1Fh] BYREF
  _SID_IDENTIFIER_AUTHORITY pIdentifierAuthority; // [rsp+78h] [rbp+2Fh] BYREF

  *(_WORD *)&pIdentifierAuthority.Value[4] = 4096;
  *(_DWORD *)pIdentifierAuthority.Value = 0;
  if ( AllocateAndInitializeSid(&pIdentifierAuthority, 1u, nSubAuthority0, 0, 0, 0, 0, 0, 0, 0, &pSid)
    || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    TokenInformation[1] = 96LL;
    TokenInformation[0] = pSid;
    if ( SetTokenInformation(TokenHandle, TokenIntegrityLevel, TokenInformation, 0x10u) )
      Error = 0;
    else
      Error = ResultFromKnownLastError();
    FreeSid(pSid);
  }
  return (unsigned int)Error;
}
