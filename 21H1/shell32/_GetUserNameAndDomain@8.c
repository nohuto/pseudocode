/*
 * XREFs of _GetUserNameAndDomain@8 @ 0x69A1BDE8
 * Callers:
 *     _RegenerateUserEnvironment@8 @ 0x69A1C470 (_RegenerateUserEnvironment@8.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __usercall GetUserNameAndDomain@<eax>(WCHAR **a1@<edx>, WCHAR **a2@<ecx>, int a3@<edi>)
{
  int v3; // esi
  HANDLE CurrentProcess; // eax
  PSID *v5; // eax
  WCHAR *v6; // ebx
  WCHAR *v7; // eax
  WCHAR *v8; // edi
  SIZE_T v10; // [esp-Ch] [ebp-34h]
  SIZE_T v11; // [esp-Ch] [ebp-34h]
  SIZE_T v12; // [esp-4h] [ebp-2Ch]
  PSID *hMem; // [esp+Ch] [ebp-1Ch]
  HANDLE TokenHandle; // [esp+10h] [ebp-18h] BYREF
  DWORD cchName; // [esp+14h] [ebp-14h] BYREF
  DWORD cchReferencedDomainName; // [esp+18h] [ebp-10h] BYREF
  DWORD ReturnLength; // [esp+1Ch] [ebp-Ch] BYREF
  _SID_NAME_USE peUse; // [esp+20h] [ebp-8h] BYREF

  v3 = 0;
  if ( a2 )
    *a2 = 0;
  if ( a1 )
    *a1 = 0;
  CurrentProcess = GetCurrentProcess();
  if ( OpenProcessToken(CurrentProcess, 8u, &TokenHandle) )
  {
    ReturnLength = 0;
    if ( GetTokenInformation(TokenHandle, TokenUser, 0, 0, &ReturnLength) || GetLastError() == 122 )
    {
      LODWORD(v12) = 2 * ReturnLength;
      v5 = (PSID *)LocalAlloc(0x40u, v12);
      hMem = v5;
      if ( v5 )
      {
        if ( GetTokenInformation(TokenHandle, TokenUser, v5, ReturnLength, &ReturnLength) )
        {
          cchName = 0;
          cchReferencedDomainName = 0;
          if ( LookupAccountSidLocalW(*hMem, 0, &cchName, 0, &cchReferencedDomainName, &peUse) || GetLastError() == 122 )
          {
            HIDWORD(v10) = a3;
            LODWORD(v10) = 2 * cchName;
            v6 = (WCHAR *)LocalAlloc(0x40u, v10);
            LODWORD(v11) = 2 * cchReferencedDomainName;
            v7 = (WCHAR *)LocalAlloc(0x40u, v11);
            v8 = v7;
            if ( v6 )
            {
              if ( v7 && LookupAccountSidLocalW(*hMem, v6, &cchName, v7, &cchReferencedDomainName, &peUse) )
              {
                if ( a2 )
                {
                  *a2 = v6;
                  v6 = 0;
                }
                if ( a1 )
                {
                  *a1 = v8;
                  v8 = 0;
                }
                v3 = 1;
              }
              if ( v6 )
                LocalFree(v6);
            }
            if ( v8 )
              LocalFree(v8);
          }
        }
        LocalFree(hMem);
      }
    }
    CloseHandle(TokenHandle);
  }
  return v3;
}
