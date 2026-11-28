/*
 * XREFs of sub_18057B1AC @ 0x18057B1AC
 * Callers:
 *     sub_18057B0B0 @ 0x18057B0B0 (sub_18057B0B0.c)
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 */

__int64 __fastcall sub_18057B1AC(HANDLE TokenHandle)
{
  signed int v2; // ebx
  DWORD LengthSid; // eax
  _QWORD TokenInformation[3]; // [rsp+20h] [rbp-18h] BYREF
  PSID pSid; // [rsp+48h] [rbp+10h] BYREF

  pSid = 0LL;
  if ( ConvertStringSidToSidW(L"LW", &pSid) || (v2 = sub_1800B4744(), v2 >= 0) )
  {
    TokenInformation[1] = 32LL;
    TokenInformation[0] = pSid;
    LengthSid = GetLengthSid(pSid);
    if ( SetTokenInformation(TokenHandle, TokenIntegrityLevel, TokenInformation, LengthSid + 16) )
      v2 = 0;
    else
      v2 = sub_1800B4744();
    LocalFree(pSid);
  }
  return (unsigned int)v2;
}
