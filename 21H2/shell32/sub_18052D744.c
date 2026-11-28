/*
 * XREFs of sub_18052D744 @ 0x18052D744
 * Callers:
 *     sub_18052DFE4 @ 0x18052DFE4 (sub_18052DFE4.c)
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     sub_18052D528 @ 0x18052D528 (sub_18052D528.c)
 *     sub_18052D5B8 @ 0x18052D5B8 (sub_18052D5B8.c)
 *     sub_18052D6C4 @ 0x18052D6C4 (sub_18052D6C4.c)
 */

__int64 __fastcall sub_18052D744(LPCWSTR lpFileName)
{
  PSID *v2; // rdi
  int v3; // ebx
  signed int v4; // eax
  _BYTE pSecurityDescriptor[48]; // [rsp+30h] [rbp-30h] BYREF
  DWORD TokenInformationLength; // [rsp+88h] [rbp+28h] BYREF
  HANDLE TokenHandle; // [rsp+90h] [rbp+30h] BYREF

  TokenHandle = 0LL;
  v2 = 0LL;
  v3 = sub_18052D528(&TokenHandle);
  if ( v3 < 0 )
    goto LABEL_15;
  TokenInformationLength = 0;
  GetTokenInformation(TokenHandle, TokenUser, 0LL, 0, &TokenInformationLength);
  if ( !TokenInformationLength )
    goto LABEL_5;
  v2 = (PSID *)LocalAlloc(0x40u, TokenInformationLength);
  if ( !v2 )
  {
    v3 = -2147024882;
    goto LABEL_6;
  }
  if ( !GetTokenInformation(TokenHandle, TokenUser, v2, TokenInformationLength, &TokenInformationLength) )
LABEL_5:
    v3 = sub_1800B4744();
LABEL_6:
  if ( v3 >= 0 )
  {
    v3 = sub_18052D5B8(lpFileName, *v2);
    if ( v3 < 0 )
    {
      v3 = sub_18052D6C4(TokenHandle);
      if ( v3 >= 0 )
      {
        if ( SetSecurityDescriptorOwner(pSecurityDescriptor, *v2, 0)
          && SetFileSecurityW(lpFileName, 1u, pSecurityDescriptor) )
        {
          v4 = sub_18052D5B8(lpFileName, *v2);
        }
        else
        {
          v4 = sub_1800B4744();
        }
        v3 = v4;
      }
    }
  }
LABEL_15:
  if ( TokenHandle )
    CloseHandle(TokenHandle);
  LocalFree(v2);
  return (unsigned int)v3;
}
