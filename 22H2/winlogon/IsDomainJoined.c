/*
 * XREFs of IsDomainJoined @ 0x140017A20
 * Callers:
 *     IsCloudDomainJoined @ 0x140017644 (IsCloudDomainJoined.c)
 * Callees:
 *     __security_check_cookie @ 0x140038A60 (__security_check_cookie.c)
 *     ?_Log_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x140098E58 (-_Log_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=5
_BOOL8 IsDomainJoined()
{
  NTSTATUS v0; // eax
  unsigned int v1; // r8d
  NTSTATUS InformationPolicy; // eax
  unsigned int v3; // r8d
  bool v4; // bl
  PVOID v5; // rcx
  PVOID PolicyHandle; // [rsp+20h] [rbp-68h] BYREF
  PVOID Buffer[2]; // [rsp+28h] [rbp-60h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+38h] [rbp-50h] BYREF
  _DWORD v10[4]; // [rsp+68h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  Buffer[1] = (PVOID)-2LL;
  v10[2] = 1;
  v10[0] = 12;
  v10[1] = 2;
  memset(&ObjectAttributes, 0, 40);
  ObjectAttributes.SecurityQualityOfService = v10;
  PolicyHandle = 0LL;
  v0 = LsaOpenPolicy(0LL, &ObjectAttributes, 1u, &PolicyHandle);
  if ( v0 < 0 )
  {
    wil::details::in1diag3::_Log_NtStatus(retaddr, (void *)0x3C, v1, (const char *)(unsigned int)v0, (int)PolicyHandle);
    v4 = 0;
  }
  else
  {
    Buffer[0] = 0LL;
    InformationPolicy = LsaQueryInformationPolicy(PolicyHandle, PolicyDnsDomainInformation, Buffer);
    if ( InformationPolicy < 0 )
    {
      wil::details::in1diag3::_Log_NtStatus(
        retaddr,
        (void *)0x44,
        v3,
        (const char *)(unsigned int)InformationPolicy,
        (int)PolicyHandle);
      v4 = 0;
    }
    else
    {
      v4 = *((_WORD *)Buffer[0] + 8) || *((_WORD *)Buffer[0] + 16) || *((_QWORD *)Buffer[0] + 8);
    }
    v5 = Buffer[0];
    Buffer[0] = 0LL;
    if ( v5 )
      LsaFreeMemory(v5);
  }
  if ( PolicyHandle )
    LsaClose(PolicyHandle);
  return v4;
}
