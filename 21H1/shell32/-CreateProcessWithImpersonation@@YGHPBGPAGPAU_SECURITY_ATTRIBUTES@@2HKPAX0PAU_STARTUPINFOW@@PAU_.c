/*
 * XREFs of ?CreateProcessWithImpersonation@@YGHPBGPAGPAU_SECURITY_ATTRIBUTES@@2HKPAX0PAU_STARTUPINFOW@@PAU_PROCESS_INFORMATION@@@Z @ 0x69ABEC3A
 * Callers:
 *     ?_QueryClassInterfaceAndOrLogData@@YGHPBG0K0W4QCI_BEHAVIOR@@@Z @ 0x6991CB8D (-_QueryClassInterfaceAndOrLogData@@YGHPBG0K0W4QCI_BEHAVIOR@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __userpurge CreateProcessWithImpersonation@<eax>(
        WCHAR *a1@<edx>,
        const WCHAR *a2@<ecx>,
        const unsigned __int16 *a3,
        unsigned __int16 *a4,
        struct _SECURITY_ATTRIBUTES *a5,
        struct _SECURITY_ATTRIBUTES *a6,
        int a7,
        unsigned int a8,
        _STARTUPINFOW *a9,
        _PROCESS_INFORMATION *a10,
        struct _STARTUPINFOW *a11,
        struct _PROCESS_INFORMATION *a12)
{
  BOOL ProcessAsUserW; // esi
  HANDLE CurrentThread; // eax
  DWORD LastError; // edi
  HANDLE TokenHandle; // [esp+14h] [ebp-10h] BYREF
  HANDLE phNewToken; // [esp+18h] [ebp-Ch] BYREF
  LPVOID Environment; // [esp+1Ch] [ebp-8h] BYREF

  ProcessAsUserW = 0;
  CurrentThread = GetCurrentThread();
  if ( !OpenThreadToken(CurrentThread, 0xBu, 1, &TokenHandle) )
    return GetLastError() == 1008 && CreateProcessW(a2, a1, 0, 0, 0, 0, 0, 0, a9, a10);
  phNewToken = 0;
  Environment = 0;
  if ( DuplicateTokenEx(TokenHandle, 0xFu, 0, SecurityImpersonation, TokenPrimary, &phNewToken)
    && CreateEnvironmentBlock(&Environment, phNewToken, 0)
    && Environment )
  {
    ProcessAsUserW = CreateProcessAsUserW(phNewToken, a2, a1, 0, 0, 0, 0x400u, Environment, 0, a9, a10);
  }
  LastError = GetLastError();
  if ( Environment )
  {
    DestroyEnvironmentBlock(Environment);
    Environment = 0;
  }
  if ( phNewToken )
  {
    CloseHandle(phNewToken);
    phNewToken = 0;
  }
  if ( TokenHandle )
  {
    CloseHandle(TokenHandle);
    TokenHandle = 0;
  }
  SetLastError(LastError);
  return ProcessAsUserW;
}
