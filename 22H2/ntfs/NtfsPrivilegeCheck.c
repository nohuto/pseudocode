/*
 * XREFs of NtfsPrivilegeCheck @ 0x1C002D1B0
 * Callers:
 *     NtfsCommonCreate @ 0x1C00F0790 (NtfsCommonCreate.c)
 *     NtfsCommonVolumeOpen @ 0x1C0154AB4 (NtfsCommonVolumeOpen.c)
 *     NtfsEncryptionKeyCtl @ 0x1C0215058 (NtfsEncryptionKeyCtl.c)
 *     NtfsGlobalCorruptionHandling @ 0x1C0217950 (NtfsGlobalCorruptionHandling.c)
 *     NtfsSetReparsePointInternal @ 0x1C023BB78 (NtfsSetReparsePointInternal.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0032E20 (__security_check_cookie.c)
 */

char __fastcall NtfsPrivilegeCheck(int a1, struct _SECURITY_SUBJECT_CONTEXT *a2, KPROCESSOR_MODE a3)
{
  LUID v3; // r14
  struct _SECURITY_SUBJECT_CONTEXT *p_SubjectContext; // rdx
  BOOLEAN v7; // bl
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+28h] [rbp-48h] BYREF
  _PRIVILEGE_SET RequiredPrivileges; // [rsp+48h] [rbp-28h] BYREF

  v3 = (LUID)a1;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  if ( !a3 )
    return 1;
  if ( !a2 )
    SeCaptureSubjectContext(&SubjectContext);
  RequiredPrivileges.Privilege[0].Attributes = 0;
  p_SubjectContext = &SubjectContext;
  if ( a2 )
    p_SubjectContext = a2;
  RequiredPrivileges.PrivilegeCount = 1;
  RequiredPrivileges.Control = 1;
  RequiredPrivileges.Privilege[0].Luid = v3;
  v7 = SePrivilegeCheck(&RequiredPrivileges, p_SubjectContext, a3);
  if ( !a2 )
    SeReleaseSubjectContext(&SubjectContext);
  return v7;
}
