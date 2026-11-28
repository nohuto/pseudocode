/*
 * XREFs of ?AdjustTokenIntegrity@@YGJKPAX@Z @ 0x103CF6C3
 * Callers:
 *     ?_CreateRestrictedTokenFromSpecifiedToken@@YGJKPAXPAPAX@Z @ 0x103CF7D9 (-_CreateRestrictedTokenFromSpecifiedToken@@YGJKPAXPAPAX@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

unsigned int __fastcall AdjustTokenIntegrity(DWORD a1, void *a2)
{
  unsigned int v2; // ebx
  signed int v4; // eax
  bool v5; // sf
  signed int LastError; // eax
  bool v7; // sf
  _DWORD TokenInformation[2]; // [esp+8h] [ebp-18h] BYREF
  PSID pSid; // [esp+10h] [ebp-10h] BYREF
  _SID_IDENTIFIER_AUTHORITY pIdentifierAuthority; // [esp+14h] [ebp-Ch] BYREF

  v2 = 0;
  *(_WORD *)&pIdentifierAuthority.Value[4] = 4096;
  *(_DWORD *)pIdentifierAuthority.Value = 0;
  if ( AllocateAndInitializeSid(&pIdentifierAuthority, 1u, a1, 0, 0, 0, 0, 0, 0, 0, &pSid) )
  {
    TokenInformation[0] = pSid;
    TokenInformation[1] = 96;
    if ( !SetTokenInformation(a2, TokenIntegrityLevel, TokenInformation, 8u) )
    {
      LastError = GetLastError();
      v2 = LastError;
      v7 = LastError < 0;
      if ( LastError > 0 )
      {
        v2 = (unsigned __int16)LastError | 0x80070000;
        v7 = 1;
      }
      if ( !v7 )
        v2 = -2147467259;
    }
    FreeSid(pSid);
  }
  else
  {
    v4 = GetLastError();
    v2 = v4;
    v5 = v4 < 0;
    if ( v4 > 0 )
    {
      v2 = (unsigned __int16)v4 | 0x80070000;
      v5 = 1;
    }
    if ( !v5 )
      return -2147467259;
  }
  return v2;
}
