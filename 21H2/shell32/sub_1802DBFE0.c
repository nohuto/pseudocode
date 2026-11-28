/*
 * XREFs of sub_1802DBFE0 @ 0x1802DBFE0
 * Callers:
 *     sub_1800544C8 @ 0x1800544C8 (sub_1800544C8.c)
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1802DBFE0(HANDLE handle)
{
  int v2; // ebx
  signed int v3; // eax
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+40h] [rbp-28h] BYREF
  PACL pSacl; // [rsp+48h] [rbp-20h] BYREF
  BOOL bSaclDefaulted; // [rsp+50h] [rbp-18h] BYREF
  BOOL bSaclPresent; // [rsp+54h] [rbp-14h] BYREF

  if ( ConvertStringSecurityDescriptorToSecurityDescriptorW(L"S:(ML;CIOIIO;1;;;LW)", 1u, &SecurityDescriptor, 0LL)
    || (v2 = sub_1800B4744(), v2 >= 0) )
  {
    if ( GetSecurityDescriptorSacl(SecurityDescriptor, &bSaclPresent, &pSacl, &bSaclDefaulted)
      || (v2 = sub_1800B4744(), v2 >= 0) )
    {
      v3 = SetSecurityInfo(handle, SE_REGISTRY_KEY, 0x10u, 0LL, 0LL, 0LL, pSacl);
      v2 = v3;
      if ( v3 > 0 )
        v2 = (unsigned __int16)v3 | 0x80070000;
    }
    LocalFree(SecurityDescriptor);
  }
  return (unsigned int)v2;
}
