/*
 * XREFs of sub_1801E1C8C @ 0x1801E1C8C
 * Callers:
 *     sub_1801E1ACC @ 0x1801E1ACC (sub_1801E1ACC.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801E0E6C @ 0x1801E0E6C (sub_1801E0E6C.c)
 *     sub_1801E151C @ 0x1801E151C (sub_1801E151C.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1801E1C8C(PVOID pAuthBuffer, DWORD cbAuthBuffer, __int64 a3, __int64 a4, __int64 a5)
{
  signed int LastError; // eax
  int v10; // ebx
  signed int v11; // eax
  unsigned int v13; // [rsp+50h] [rbp-21h] BYREF
  PCWSTR UserName; // [rsp+58h] [rbp-19h]
  DWORD domainBufferSize; // [rsp+60h] [rbp-11h] BYREF
  DWORD pcchMaxDomainName; // [rsp+64h] [rbp-Dh] BYREF
  DWORD pcchMaxPassword; // [rsp+68h] [rbp-9h] BYREF

  domainBufferSize = 0;
  pcchMaxDomainName = 0;
  pcchMaxPassword = 0;
  if ( CredUnPackAuthenticationBufferW(
         1u,
         pAuthBuffer,
         cbAuthBuffer,
         0LL,
         &domainBufferSize,
         0LL,
         &pcchMaxDomainName,
         0LL,
         &pcchMaxPassword) )
  {
    v10 = -2147024891;
    goto LABEL_8;
  }
  LastError = GetLastError();
  v10 = LastError;
  if ( LastError != 122 )
  {
    if ( LastError )
    {
      if ( LastError > 0 )
        v10 = (unsigned __int16)LastError | 0x80070000;
    }
    else
    {
      v10 = -2147467259;
    }
LABEL_8:
    if ( v10 < 0 )
      return (unsigned int)v10;
  }
  v10 = sub_1801E0E6C(a3, domainBufferSize);
  if ( v10 >= 0 )
  {
    v10 = sub_1801E0E6C(a4, pcchMaxDomainName);
    if ( v10 >= 0 )
    {
      v10 = sub_1801E0E6C(a5, pcchMaxPassword);
      if ( v10 >= 0 )
      {
        if ( CredUnPackAuthenticationBufferW(
               1u,
               pAuthBuffer,
               cbAuthBuffer,
               *(LPWSTR *)(a3 + 8),
               &domainBufferSize,
               *(LPWSTR *)(a4 + 8),
               &pcchMaxDomainName,
               *(LPWSTR *)(a5 + 8),
               &pcchMaxPassword) )
        {
          if ( !**(_WORD **)(a4 + 8) || !pcchMaxDomainName )
          {
            v10 = sub_1801E0E6C(a4, domainBufferSize);
            if ( v10 >= 0 )
            {
              v13 = 0;
              UserName = 0LL;
              v10 = sub_1801E0E6C((__int64)&v13, *(_DWORD *)a3);
              if ( v10 >= 0 )
                v10 = sub_180092E30(UserName, v13, *(_QWORD *)(a3 + 8));
              if ( v10 >= 0 )
              {
                v11 = CredUIParseUserNameW(
                        UserName,
                        *(WCHAR **)(a3 + 8),
                        domainBufferSize,
                        *(WCHAR **)(a4 + 8),
                        domainBufferSize);
                v10 = v11;
                if ( v11 > 0 )
                  v10 = (unsigned __int16)v11 | 0x80070000;
              }
              sub_1801E151C(&v13);
            }
          }
        }
        else
        {
          return (unsigned int)sub_1800B4744();
        }
      }
    }
  }
  return (unsigned int)v10;
}
