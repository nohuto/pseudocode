/*
 * XREFs of _SetTokenIL@8 @ 0x69CEC4D0
 * Callers:
 *     _SetThreadIL@8 @ 0x69CEC3EA (_SetThreadIL@8.c)
 * Callees:
 *     <none>
 */

unsigned int __thiscall SetTokenIL(HANDLE TokenHandle)
{
  unsigned int v1; // esi
  signed int v3; // eax
  bool v4; // sf
  DWORD LengthSid; // eax
  signed int LastError; // eax
  bool v7; // sf
  _DWORD TokenInformation[2]; // [esp+8h] [ebp-Ch] BYREF
  PSID Sid; // [esp+10h] [ebp-4h] BYREF

  v1 = 0;
  Sid = 0;
  if ( ConvertStringSidToSidW(L"LW", &Sid) )
  {
    TokenInformation[1] = 32;
    TokenInformation[0] = Sid;
    LengthSid = GetLengthSid(Sid);
    if ( !SetTokenInformation(TokenHandle, TokenIntegrityLevel, TokenInformation, LengthSid + 8) )
    {
      LastError = GetLastError();
      v1 = LastError;
      v7 = LastError < 0;
      if ( LastError > 0 )
      {
        v1 = (unsigned __int16)LastError | 0x80070000;
        v7 = 1;
      }
      if ( !v7 )
        v1 = -2147467259;
    }
    LocalFree(Sid);
  }
  else
  {
    v3 = GetLastError();
    v1 = v3;
    v4 = v3 < 0;
    if ( v3 > 0 )
    {
      v1 = (unsigned __int16)v3 | 0x80070000;
      v4 = 1;
    }
    if ( !v4 )
      return -2147467259;
  }
  return v1;
}
