/*
 * XREFs of GetUserNameAndDomain @ 0x1801D8F30
 * Callers:
 *     RegenerateUserEnvironment @ 0x1801D9660 (RegenerateUserEnvironment.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

__int64 __fastcall GetUserNameAndDomain(WCHAR **a1, WCHAR **a2)
{
  unsigned int v2; // r12d
  HANDLE CurrentProcess; // rax
  PSID *v6; // r15
  PSID v7; // rcx
  WCHAR *v8; // rdi
  WCHAR *v9; // rax
  WCHAR *v10; // rbx
  DWORD TokenInformationLength; // [rsp+30h] [rbp-30h] BYREF
  DWORD cchReferencedDomainName; // [rsp+34h] [rbp-2Ch] BYREF
  DWORD cchName; // [rsp+38h] [rbp-28h] BYREF
  HANDLE TokenHandle; // [rsp+40h] [rbp-20h] BYREF
  _SID_NAME_USE peUse; // [rsp+48h] [rbp-18h] BYREF

  v2 = 0;
  if ( a1 )
    *a1 = 0LL;
  if ( a2 )
    *a2 = 0LL;
  CurrentProcess = GetCurrentProcess();
  if ( OpenProcessToken(CurrentProcess, 8u, &TokenHandle) )
  {
    TokenInformationLength = 0;
    if ( GetTokenInformation(TokenHandle, TokenUser, 0LL, 0, &TokenInformationLength) || GetLastError() == 122 )
    {
      v6 = (PSID *)LocalAlloc(0x40u, 2LL * TokenInformationLength);
      if ( v6 )
      {
        if ( GetTokenInformation(TokenHandle, TokenUser, v6, TokenInformationLength, &TokenInformationLength) )
        {
          v7 = *v6;
          cchName = 0;
          cchReferencedDomainName = 0;
          if ( LookupAccountSidLocalW(v7, 0LL, &cchName, 0LL, &cchReferencedDomainName, &peUse) || GetLastError() == 122 )
          {
            v8 = (WCHAR *)LocalAlloc(0x40u, 2LL * cchName);
            v9 = (WCHAR *)LocalAlloc(0x40u, 2LL * cchReferencedDomainName);
            v10 = v9;
            if ( v8 )
            {
              if ( v9 && LookupAccountSidLocalW(*v6, v8, &cchName, v9, &cchReferencedDomainName, &peUse) )
              {
                if ( a1 )
                {
                  *a1 = v8;
                  v8 = 0LL;
                }
                if ( a2 )
                {
                  *a2 = v10;
                  v10 = 0LL;
                }
                v2 = 1;
              }
              if ( v8 )
                LocalFree(v8);
            }
            if ( v10 )
              LocalFree(v10);
          }
        }
        LocalFree(v6);
      }
    }
    CloseHandle(TokenHandle);
  }
  return v2;
}
