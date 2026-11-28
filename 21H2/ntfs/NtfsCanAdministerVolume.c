/*
 * XREFs of NtfsCanAdministerVolume @ 0x1C015C238
 * Callers:
 *     NtfsCommonVolumeOpen @ 0x1C015B604 (NtfsCommonVolumeOpen.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDereferenceSharedSecurity @ 0x1C0016C24 (NtfsDereferenceSharedSecurity.c)
 *     NtfsReferenceSharedSecurity @ 0x1C00438B8 (NtfsReferenceSharedSecurity.c)
 *     NtfsEffectiveMode @ 0x1C0120CB0 (NtfsEffectiveMode.c)
 */

BOOLEAN __fastcall NtfsCanAdministerVolume(__int64 a1, __int64 a2, __int64 a3, void *a4, ACCESS_MASK *a5)
{
  __int64 v7; // rax
  __int64 v8; // rbx
  ACCESS_MASK v9; // r12d
  KPROCESSOR_MODE AccessMode; // r13
  struct _SECURITY_SUBJECT_CONTEXT *v11; // r14
  volatile signed __int32 *v12; // rsi
  GENERIC_MAPPING *GenericMapping; // rax
  ACCESS_MASK GrantedAccess; // [rsp+50h] [rbp-48h] BYREF
  volatile signed __int32 *v16; // [rsp+58h] [rbp-40h] BYREF
  PPRIVILEGE_SET Privileges[2]; // [rsp+60h] [rbp-38h] BYREF
  BOOLEAN v18; // [rsp+A0h] [rbp+8h]
  NTSTATUS AccessStatus; // [rsp+A8h] [rbp+10h] BYREF

  v7 = *(_QWORD *)(a2 + 184);
  GrantedAccess = 0;
  AccessStatus = 0;
  Privileges[0] = 0LL;
  v16 = 0LL;
  v8 = *(_QWORD *)(*(_QWORD *)(v7 + 8) + 8LL);
  Privileges[1] = (PPRIVILEGE_SET)v8;
  v9 = *(_DWORD *)(v8 + 24);
  if ( a5 )
    v9 = *a5;
  AccessMode = NtfsEffectiveMode(a2);
  v11 = (struct _SECURITY_SUBJECT_CONTEXT *)(v8 + 32);
  SeLockSubjectContext((PSECURITY_SUBJECT_CONTEXT)(v8 + 32));
  if ( !a4 )
  {
    ExAcquirePushLockSharedEx(a3 + 216, 0LL);
    v12 = *(volatile signed __int32 **)(a3 + 208);
    v16 = v12;
    NtfsReferenceSharedSecurity(v12);
    ExReleasePushLockEx(a3 + 216, 0LL);
    a4 = (void *)(v12 + 7);
  }
  GenericMapping = IoGetFileObjectGenericMapping();
  v18 = SeAccessCheck(a4, v11, 1u, v9, 0, Privileges, GenericMapping, AccessMode, &GrantedAccess, &AccessStatus);
  if ( NtfsStatusDebugFlags
    && AccessStatus
    && AccessStatus != 294
    && (unsigned int)(AccessStatus - 298) > 1
    && (unsigned int)AccessStatus < 0xFFFFFFED
    && AccessStatus != -1073741802
    && (unsigned int)(AccessStatus + 2147483643) > 1
    && AccessStatus != 259
    && AccessStatus != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)AccessStatus, 2038117LL);
  }
  if ( v16 )
    NtfsDereferenceSharedSecurity(&v16);
  SeUnlockSubjectContext(v11);
  if ( Privileges[0] )
    SeFreePrivileges(Privileges[0]);
  return v18;
}
