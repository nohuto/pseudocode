/*
 * XREFs of sub_18053A51C @ 0x18053A51C
 * Callers:
 *     sub_180124C1C @ 0x180124C1C (sub_180124C1C.c)
 * Callees:
 *     sub_1800B1F24 @ 0x1800B1F24 (sub_1800B1F24.c)
 *     sub_18053A48C @ 0x18053A48C (sub_18053A48C.c)
 */

__int64 __fastcall sub_18053A51C(char *hActCtx)
{
  unsigned int v2; // ebx
  int TokenInformation; // [rsp+38h] [rbp+10h] BYREF
  HANDLE TokenHandle; // [rsp+40h] [rbp+18h] BYREF

  LODWORD(TokenHandle) = 0;
  TokenInformation = 0;
  if ( (int)sub_1800B1F24(&TokenInformation) < 0 )
    return 0;
  v2 = 1;
  if ( !TokenInformation )
  {
    sub_18053A48C(hActCtx, &TokenHandle);
    if ( (_DWORD)TokenHandle )
    {
      if ( (_DWORD)TokenHandle != 1 )
        return 0;
    }
    else if ( NtOpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 0x80u, &TokenHandle) >= 0 )
    {
      TokenInformation = 1;
      NtSetInformationToken(TokenHandle, TokenVirtualizationEnabled, &TokenInformation, 4u);
      NtClose(TokenHandle);
    }
  }
  return v2;
}
