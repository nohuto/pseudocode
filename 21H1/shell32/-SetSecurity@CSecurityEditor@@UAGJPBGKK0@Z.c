/*
 * XREFs of ?SetSecurity@CSecurityEditor@@UAGJPBGKK0@Z @ 0x69AD7F20
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

unsigned int __stdcall CSecurityEditor::SetSecurity(
        CSecurityEditor *this,
        LPWSTR pObjectName,
        unsigned int a3,
        SECURITY_INFORMATION SecurityInfo,
        LPCWSTR StringSecurityDescriptor)
{
  unsigned int v5; // esi
  signed int v6; // eax
  signed int LastError; // eax
  bool v8; // sf
  signed int v9; // eax
  bool v10; // sf
  PSID pOwner; // [esp+8h] [ebp-20h] BYREF
  PSID pGroup; // [esp+Ch] [ebp-1Ch] BYREF
  PACL pDacl; // [esp+10h] [ebp-18h] BYREF
  PACL pSacl; // [esp+14h] [ebp-14h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [esp+18h] [ebp-10h] BYREF
  BOOL bDaclPresent; // [esp+1Ch] [ebp-Ch] BYREF
  BOOL bOwnerDefaulted; // [esp+20h] [ebp-8h] BYREF

  v5 = -2147467261;
  if ( a3 != 1 )
    return -2147024809;
  if ( pObjectName && StringSecurityDescriptor )
  {
    SecurityDescriptor = 0;
    if ( ConvertStringSecurityDescriptorToSecurityDescriptorW(StringSecurityDescriptor, 1u, &SecurityDescriptor, 0) )
    {
      pOwner = 0;
      pGroup = 0;
      pDacl = 0;
      pSacl = 0;
      if ( GetSecurityDescriptorOwner(SecurityDescriptor, &pOwner, &bOwnerDefaulted)
        && GetSecurityDescriptorGroup(SecurityDescriptor, &pGroup, &bOwnerDefaulted)
        && GetSecurityDescriptorDacl(SecurityDescriptor, &bDaclPresent, &pDacl, &bOwnerDefaulted)
        && GetSecurityDescriptorSacl(SecurityDescriptor, &bDaclPresent, &pSacl, &bOwnerDefaulted) )
      {
        v6 = SetNamedSecurityInfoW(pObjectName, SE_FILE_OBJECT, SecurityInfo, pOwner, pGroup, pDacl, pSacl);
        v5 = v6;
        if ( v6 > 0 )
          v5 = (unsigned __int16)v6 | 0x80070000;
      }
      else
      {
        LastError = GetLastError();
        v5 = LastError;
        v8 = LastError < 0;
        if ( LastError > 0 )
        {
          v5 = (unsigned __int16)LastError | 0x80070000;
          v8 = 1;
        }
        if ( !v8 )
          v5 = -2147467259;
      }
      LocalFree(SecurityDescriptor);
    }
    else
    {
      v9 = GetLastError();
      v5 = v9;
      v10 = v9 < 0;
      if ( v9 > 0 )
      {
        v5 = (unsigned __int16)v9 | 0x80070000;
        v10 = 1;
      }
      if ( !v10 )
        return -2147467259;
    }
  }
  return v5;
}
