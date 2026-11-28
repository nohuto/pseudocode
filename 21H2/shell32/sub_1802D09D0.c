/*
 * XREFs of sub_1802D09D0 @ 0x1802D09D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1802D09D0(
        __int64 a1,
        WCHAR *a2,
        int a3,
        SECURITY_INFORMATION a4,
        const WCHAR *StringSecurityDescriptor)
{
  unsigned int v7; // ebx
  signed int v8; // eax
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+40h] [rbp-40h] BYREF
  PACL pSacl; // [rsp+48h] [rbp-38h] BYREF
  PACL pDacl; // [rsp+50h] [rbp-30h] BYREF
  PSID pGroup; // [rsp+58h] [rbp-28h] BYREF
  PSID pOwner; // [rsp+60h] [rbp-20h] BYREF
  BOOL bOwnerDefaulted; // [rsp+68h] [rbp-18h] BYREF
  BOOL bDaclPresent; // [rsp+6Ch] [rbp-14h] BYREF

  v7 = -2147467261;
  if ( a3 == 1 )
  {
    if ( a2 && StringSecurityDescriptor )
    {
      SecurityDescriptor = 0LL;
      if ( ConvertStringSecurityDescriptorToSecurityDescriptorW(StringSecurityDescriptor, 1u, &SecurityDescriptor, 0LL) )
      {
        pOwner = 0LL;
        pGroup = 0LL;
        pDacl = 0LL;
        pSacl = 0LL;
        if ( GetSecurityDescriptorOwner(SecurityDescriptor, &pOwner, &bOwnerDefaulted)
          && GetSecurityDescriptorGroup(SecurityDescriptor, &pGroup, &bOwnerDefaulted)
          && GetSecurityDescriptorDacl(SecurityDescriptor, &bDaclPresent, &pDacl, &bOwnerDefaulted)
          && GetSecurityDescriptorSacl(SecurityDescriptor, &bDaclPresent, &pSacl, &bOwnerDefaulted) )
        {
          v8 = SetNamedSecurityInfoW(a2, SE_FILE_OBJECT, a4, pOwner, pGroup, pDacl, pSacl);
          v7 = v8;
          if ( v8 > 0 )
            v7 = (unsigned __int16)v8 | 0x80070000;
        }
        else
        {
          v7 = sub_1800B4744();
        }
        LocalFree(SecurityDescriptor);
      }
      else
      {
        return (unsigned int)sub_1800B4744();
      }
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return v7;
}
