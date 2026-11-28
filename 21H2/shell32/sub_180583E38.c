/*
 * XREFs of sub_180583E38 @ 0x180583E38
 * Callers:
 *     sub_1800D1020 @ 0x1800D1020 (sub_1800D1020.c)
 * Callees:
 *     OpenProcessToken @ 0x180115864 (OpenProcessToken.c)
 *     GetTokenInformation @ 0x180115870 (GetTokenInformation.c)
 *     sub_180583BBC @ 0x180583BBC (sub_180583BBC.c)
 *     sub_180583D38 @ 0x180583D38 (sub_180583D38.c)
 */

__int64 __fastcall sub_180583E38(BOOL *a1)
{
  HANDLE CurrentProcess; // rax
  NTSTATUS v3; // ebx
  BOOL v4; // eax
  void *v5; // rcx
  DWORD ReturnLength; // [rsp+50h] [rbp+20h] BYREF
  void *TokenInformation; // [rsp+58h] [rbp+28h] BYREF
  HANDLE TokenHandle; // [rsp+60h] [rbp+30h] BYREF

  *a1 = 0;
  CurrentProcess = GetCurrentProcess();
  if ( OpenProcessToken(CurrentProcess, 0xAu, &TokenHandle) )
  {
    v3 = sub_180583D38(TokenHandle, &ReturnLength, &TokenInformation);
    if ( v3 >= 0 )
    {
      if ( ReturnLength )
      {
        *a1 = sub_180583BBC(TokenHandle);
      }
      else
      {
        ReturnLength = 8;
        if ( GetTokenInformation(TokenHandle, TokenLinkedToken, &TokenInformation, 8u, &ReturnLength)
          && TokenInformation )
        {
          v4 = sub_180583BBC(TokenInformation);
          v5 = TokenInformation;
          *a1 = v4;
          CloseHandle(v5);
        }
      }
    }
    CloseHandle(TokenHandle);
  }
  else if ( (int)GetLastError() > 0 )
  {
    return (unsigned __int16)GetLastError() | 0xC0070000;
  }
  else
  {
    return GetLastError();
  }
  return (unsigned int)v3;
}
