/*
 * XREFs of sub_180013DC0 @ 0x180013DC0
 * Callers:
 *     sub_180013D58 @ 0x180013D58 (sub_180013D58.c)
 * Callees:
 *     sub_180013F20 @ 0x180013F20 (sub_180013F20.c)
 *     sub_1800484CC @ 0x1800484CC (sub_1800484CC.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

bool __fastcall sub_180013DC0(__int64 a1, const WCHAR *a2)
{
  bool v3; // bl
  LSTATUS v4; // eax
  bool v5; // sf
  int KeySecurity; // eax
  __int64 v7; // rcx
  PSECURITY_DESCRIPTOR v8; // rdi
  LSTATUS v9; // eax
  bool v10; // sf
  HKEY hKey; // [rsp+30h] [rbp-30h] BYREF
  PSID pOwner; // [rsp+38h] [rbp-28h] BYREF
  DWORD cbSecurityDescriptor; // [rsp+40h] [rbp-20h] BYREF
  PSECURITY_DESCRIPTOR pSecurityDescriptor; // [rsp+48h] [rbp-18h] BYREF

  v3 = 0;
  if ( (int)sub_180013F20() >= 0 )
  {
    v4 = RegOpenKeyExW(HKEY_CLASSES_ROOT, a2, 0, 0x20000u, &hKey);
    v5 = v4 < 0;
    if ( v4 > 0 )
      v5 = 1;
    if ( !v5 )
    {
      cbSecurityDescriptor = 0;
      KeySecurity = RegGetKeySecurity(hKey, 1u, 0LL, &cbSecurityDescriptor);
      if ( KeySecurity > 0 )
        KeySecurity = (unsigned __int16)KeySecurity | 0x80070000;
      if ( KeySecurity == -2147024774 && (int)sub_1800484CC(v7, 64LL, cbSecurityDescriptor, &pSecurityDescriptor) >= 0 )
      {
        v8 = pSecurityDescriptor;
        v9 = RegGetKeySecurity(hKey, 1u, pSecurityDescriptor, &cbSecurityDescriptor);
        v10 = v9 < 0;
        if ( v9 > 0 )
          v10 = 1;
        if ( !v10
          && (GetSecurityDescriptorOwner(v8, &pOwner, (LPBOOL)&pSecurityDescriptor) || (int)sub_1800B4744() >= 0) )
        {
          v3 = EqualSid(pOwner, pSid2);
        }
        LocalFree(v8);
      }
      RegCloseKey(hKey);
    }
  }
  return v3;
}
