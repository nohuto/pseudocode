/*
 * XREFs of ?_SetLowRightsSACL@@YGJPAUHKEY__@@@Z @ 0x69AE03DC
 * Callers:
 *     _UpdateRecycleBinIcon@4 @ 0x698FA53A (_UpdateRecycleBinIcon@4.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

unsigned int __thiscall _SetLowRightsSACL(void *this)
{
  signed int v2; // eax
  unsigned int v3; // esi
  bool v4; // sf
  signed int LastError; // eax
  bool v6; // sf
  signed int v7; // eax
  PACL pSacl; // [esp+8h] [ebp-14h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [esp+Ch] [ebp-10h] BYREF
  BOOL bSaclPresent; // [esp+10h] [ebp-Ch] BYREF
  BOOL bSaclDefaulted; // [esp+14h] [ebp-8h] BYREF

  if ( ConvertStringSecurityDescriptorToSecurityDescriptorW(L"S:(ML;CIOIIO;1;;;LW)", 1u, &SecurityDescriptor, 0) )
  {
    if ( GetSecurityDescriptorSacl(SecurityDescriptor, &bSaclPresent, &pSacl, &bSaclDefaulted) )
    {
      v7 = SetSecurityInfo(this, SE_REGISTRY_KEY, 0x10u, 0, 0, 0, pSacl);
      v3 = v7;
      if ( v7 > 0 )
        v3 = (unsigned __int16)v7 | 0x80070000;
    }
    else
    {
      LastError = GetLastError();
      v3 = LastError;
      v6 = LastError < 0;
      if ( LastError > 0 )
      {
        v3 = (unsigned __int16)LastError | 0x80070000;
        v6 = 1;
      }
      if ( !v6 )
        v3 = -2147467259;
    }
    LocalFree(SecurityDescriptor);
  }
  else
  {
    v2 = GetLastError();
    v3 = v2;
    v4 = v2 < 0;
    if ( v2 > 0 )
    {
      v3 = (unsigned __int16)v2 | 0x80070000;
      v4 = 1;
    }
    if ( !v4 )
      return -2147467259;
  }
  return v3;
}
