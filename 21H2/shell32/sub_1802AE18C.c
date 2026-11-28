/*
 * XREFs of sub_1802AE18C @ 0x1802AE18C
 * Callers:
 *     sub_180083370 @ 0x180083370 (sub_180083370.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1802AE18C(
        LPCWSTR lpApplicationName,
        LPWSTR lpCommandLine,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6,
        int a7,
        int a8,
        LPSTARTUPINFOW lpStartupInfo,
        LPPROCESS_INFORMATION lpProcessInformation)
{
  unsigned int ProcessAsUserW; // ebx
  HANDLE CurrentThread; // rax
  DWORD LastError; // edi
  HANDLE hToken; // [rsp+60h] [rbp-20h] BYREF
  LPVOID Environment; // [rsp+68h] [rbp-18h] BYREF
  HANDLE TokenHandle; // [rsp+70h] [rbp-10h] BYREF

  ProcessAsUserW = 0;
  CurrentThread = GetCurrentThread();
  if ( OpenThreadToken(CurrentThread, 0xBu, 1, &TokenHandle) )
  {
    hToken = 0LL;
    Environment = 0LL;
    if ( DuplicateTokenEx(TokenHandle, 0xFu, 0LL, SecurityImpersonation, TokenPrimary, &hToken)
      && CreateEnvironmentBlock(&Environment, hToken, 0)
      && Environment )
    {
      ProcessAsUserW = CreateProcessAsUserW(
                         hToken,
                         lpApplicationName,
                         lpCommandLine,
                         0LL,
                         0LL,
                         0,
                         0x400u,
                         Environment,
                         0LL,
                         lpStartupInfo,
                         lpProcessInformation);
    }
    LastError = GetLastError();
    if ( Environment )
    {
      DestroyEnvironmentBlock(Environment);
      Environment = 0LL;
    }
    if ( hToken )
    {
      CloseHandle(hToken);
      hToken = 0LL;
    }
    if ( TokenHandle )
    {
      CloseHandle(TokenHandle);
      TokenHandle = 0LL;
    }
    SetLastError(LastError);
  }
  else if ( GetLastError() == 1008 )
  {
    return CreateProcessW(
             lpApplicationName,
             lpCommandLine,
             0LL,
             0LL,
             0,
             0,
             0LL,
             0LL,
             lpStartupInfo,
             lpProcessInformation);
  }
  return ProcessAsUserW;
}
