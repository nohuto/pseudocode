/*
 * XREFs of sub_18027ACC0 @ 0x18027ACC0
 * Callers:
 *     DllInstall @ 0x18027B8C0 (DllInstall.c)
 * Callees:
 *     sub_1800C75B4 @ 0x1800C75B4 (sub_1800C75B4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180278A80 @ 0x180278A80 (sub_180278A80.c)
 *     sub_180278EE8 @ 0x180278EE8 (sub_180278EE8.c)
 *     sub_18027A110 @ 0x18027A110 (sub_18027A110.c)
 */

LSTATUS sub_18027ACC0()
{
  LSTATUS result; // eax
  __int64 v1; // rdx
  PACL v2; // rbx
  LPVOID lpMem; // [rsp+40h] [rbp-40h] BYREF
  PACL pDacl; // [rsp+48h] [rbp-38h] BYREF
  HKEY phkResult; // [rsp+50h] [rbp-30h] BYREF
  PSID Sid; // [rsp+58h] [rbp-28h] BYREF
  PACL ppDacl; // [rsp+60h] [rbp-20h] BYREF
  PSECURITY_DESCRIPTOR hMem; // [rsp+68h] [rbp-18h] BYREF
  __int64 pvData; // [rsp+70h] [rbp-10h] BYREF

  pvData = 0x7300650079LL;
  SHSetValueW(HKEY_CURRENT_USER, L"Software\\Microsoft\\FTP", L"Use PASV", 1u, &pvData, 8u);
  result = RegOpenKeyExW(HKEY_CURRENT_USER, L"Software\\Microsoft\\FTP", 0, 0x20000u, &phkResult);
  if ( !result )
  {
    if ( !GetSecurityInfo(phkResult, SE_REGISTRY_KEY, 4u, 0LL, 0LL, &ppDacl, 0LL, &hMem) )
    {
      if ( (int)sub_1800C75B4((__int64)ppDacl, &lpMem) >= 0 )
      {
        if ( ConvertStringSidToSidW(L"AC", &Sid) )
        {
          if ( (int)sub_18027A110((__int64)lpMem, Sid) >= 0 && (int)sub_180278EE8((__int64)lpMem, v1, &pDacl) >= 0 )
          {
            v2 = pDacl;
            SetSecurityInfo(phkResult, SE_REGISTRY_KEY, 4u, 0LL, 0LL, pDacl, 0LL);
            LocalFree(v2);
          }
          LocalFree(Sid);
        }
        if ( lpMem )
          sub_180278A80(lpMem);
      }
      LocalFree(hMem);
    }
    return RegCloseKey(phkResult);
  }
  return result;
}
