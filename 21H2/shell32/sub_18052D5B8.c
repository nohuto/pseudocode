/*
 * XREFs of sub_18052D5B8 @ 0x18052D5B8
 * Callers:
 *     sub_18052D744 @ 0x18052D744 (sub_18052D744.c)
 * Callees:
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18052D5B8(LPCWSTR lpFileName, PSID Sid)
{
  int v3; // ebx
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+20h] [rbp-238h] BYREF
  LPWSTR StringSid; // [rsp+28h] [rbp-230h] BYREF
  WCHAR StringSecurityDescriptor[264]; // [rsp+30h] [rbp-228h] BYREF

  if ( ConvertSidToStringSidW(Sid, &StringSid) )
  {
    v3 = sub_180093F10((char *)StringSecurityDescriptor, 260LL, (const char *)L"D:(A;;FA;;;%s)", StringSid);
    if ( v3 >= 0 )
    {
      SecurityDescriptor = 0LL;
      if ( ConvertStringSecurityDescriptorToSecurityDescriptorW(StringSecurityDescriptor, 1u, &SecurityDescriptor, 0LL) )
      {
        if ( !SetFileSecurityW(lpFileName, 4u, SecurityDescriptor) )
          v3 = sub_1800B4744();
        LocalFree(SecurityDescriptor);
      }
      else
      {
        v3 = sub_1800B4744();
      }
    }
    LocalFree(StringSid);
  }
  else
  {
    return (unsigned int)sub_1800B4744();
  }
  return (unsigned int)v3;
}
