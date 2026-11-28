/*
 * XREFs of ?SetKernelIntegrityLabel@@YAJPEAXW4_MANDATORY_LEVEL@@@Z @ 0x14002F0F0
 * Callers:
 *     ?AddUserToBNO@CUser@@QEAAKK@Z @ 0x14001C100 (-AddUserToBNO@CUser@@QEAAKK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x140038A60 (__security_check_cookie.c)
 */

__int64 __fastcall SetKernelIntegrityLabel(HANDLE Handle, enum _MANDATORY_LEVEL a2)
{
  unsigned __int32 v3; // ebx
  PSID SubAuthority3; // [rsp+28h] [rbp-F0h]
  PSID Sid; // [rsp+60h] [rbp-B8h] BYREF
  _OWORD SecurityDescriptor[2]; // [rsp+68h] [rbp-B0h] BYREF
  __int64 v8; // [rsp+88h] [rbp-90h]
  _SID_IDENTIFIER_AUTHORITY v9; // [rsp+90h] [rbp-88h] BYREF
  ACL Acl; // [rsp+A0h] [rbp-78h] BYREF

  memset(SecurityDescriptor, 0, sizeof(SecurityDescriptor));
  v8 = 0LL;
  Sid = 0LL;
  *(_DWORD *)v9.Value = 0;
  *(_WORD *)&v9.Value[4] = 4096;
  RtlAllocateAndInitializeSid(&v9, 1u, 0x1000u, 0, 0, 0, 0, 0, 0, 0, &Sid);
  RtlCreateSecurityDescriptor(SecurityDescriptor, 1u);
  RtlCreateAcl(&Acl, 0x58u, 2u);
  LODWORD(SubAuthority3) = 1;
  RtlAddMandatoryAce(&Acl, 2u, 0, (ULONG)Sid, 0x11u, SubAuthority3);
  RtlSetSaclSecurityDescriptor(SecurityDescriptor, 1u, &Acl, 0);
  v3 = NtSetSecurityObject(Handle, 0x10u, SecurityDescriptor);
  if ( Sid )
    RtlFreeSid(Sid);
  return v3;
}
