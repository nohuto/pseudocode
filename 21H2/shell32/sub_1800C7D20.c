/*
 * XREFs of sub_1800C7D20 @ 0x1800C7D20
 * Callers:
 *     sub_1800C764C @ 0x1800C764C (sub_1800C764C.c)
 *     sub_1802DBC84 @ 0x1802DBC84 (sub_1802DBC84.c)
 * Callees:
 *     sub_180054DC0 @ 0x180054DC0 (sub_180054DC0.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     sub_1800A15B8 @ 0x1800A15B8 (sub_1800A15B8.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800C7D20(PSECURITY_DESCRIPTOR *SecurityDescriptor)
{
  __int64 v2; // rcx
  int v3; // ebx
  __int64 v4; // rdi
  __int64 v5; // rdx
  WCHAR *v6; // rdi
  LPCWSTR StringSecurityDescriptor; // [rsp+20h] [rbp-28h] BYREF
  HLOCAL hMem; // [rsp+28h] [rbp-20h] BYREF

  *SecurityDescriptor = 0LL;
  v3 = sub_1800A15B8(SecurityDescriptor, (LPWSTR *)&hMem);
  if ( v3 >= 0 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( *((_WORD *)hMem + v4) );
    v3 = sub_180054DC0(v2, 64, v4 + 72, &StringSecurityDescriptor);
    if ( v3 >= 0 )
    {
      v5 = v4 + 72;
      v6 = (WCHAR *)StringSecurityDescriptor;
      v3 = sub_180093F10(
             (char *)StringSecurityDescriptor,
             v5,
             (const char *)L"D:P(A;CIOI;GA;;;BA)(A;CIOI;GA;;;SY)(A;CIOI;GA;;;%s)S:(ML;CIOIIO;1;;;LW)",
             hMem);
      if ( v3 >= 0 )
      {
        if ( ConvertStringSecurityDescriptorToSecurityDescriptorW(v6, 1u, SecurityDescriptor, 0LL) )
          v3 = 0;
        else
          v3 = sub_1800B4744();
      }
      LocalFree(v6);
    }
    LocalFree(hMem);
  }
  return (unsigned int)v3;
}
