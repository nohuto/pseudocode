/*
 * XREFs of NtfsNotifyAccessCheck @ 0x1C00CBE94
 * Callers:
 *     NtfsNotifyTraverseCheckEx @ 0x1C00CC270 (NtfsNotifyTraverseCheckEx.c)
 *     NtfsNotifyTraverseCheck @ 0x1C0243FC0 (NtfsNotifyTraverseCheck.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSetIrpContextVcb @ 0x1C000B9EC (NtfsSetIrpContextVcb.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C000CF80 (NtfsInitializeIrpContextInternal.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000DF80 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000E010 (NtfsInitializeTopLevelIrp.c)
 *     NtfsCleanupIrpContext @ 0x1C000E700 (NtfsCleanupIrpContext.c)
 *     NtfsExceptionFilter @ 0x1C000F7EC (NtfsExceptionFilter.c)
 *     NtfsDereferenceSharedSecurity @ 0x1C0016C24 (NtfsDereferenceSharedSecurity.c)
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1C00EB640 (NtfsCacheSharedSecurityBySecurityId.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C0160548 (NtfsLoadSecurityDescriptor.c)
 */

char __fastcall NtfsNotifyAccessCheck(__int64 a1, _QWORD *a2, struct _SECURITY_SUBJECT_CONTEXT *a3, ACCESS_MASK a4)
{
  _QWORD *v6; // rdi
  volatile signed __int32 *v8; // r14
  __int64 v9; // rbx
  volatile signed __int32 *v10; // rbx
  __int64 v11; // r13
  __int64 v12; // rax
  __int64 v13; // r8
  volatile signed __int32 *v14; // rbx
  GENERIC_MAPPING *GenericMapping; // rax
  BOOLEAN v17; // [rsp+50h] [rbp-388h]
  char v18; // [rsp+51h] [rbp-387h]
  volatile signed __int32 *v19; // [rsp+58h] [rbp-380h] BYREF
  ACCESS_MASK DesiredAccess; // [rsp+60h] [rbp-378h]
  int v21[2]; // [rsp+68h] [rbp-370h] BYREF
  NTSTATUS AccessStatus; // [rsp+70h] [rbp-368h] BYREF
  ACCESS_MASK GrantedAccess; // [rsp+74h] [rbp-364h] BYREF
  volatile signed __int32 *v24; // [rsp+78h] [rbp-360h]
  PPRIVILEGE_SET Privileges; // [rsp+80h] [rbp-358h] BYREF
  _QWORD *v26; // [rsp+88h] [rbp-350h]
  _QWORD *v27; // [rsp+90h] [rbp-348h]
  struct _SECURITY_SUBJECT_CONTEXT *v28; // [rsp+98h] [rbp-340h]
  _OWORD v29[2]; // [rsp+A0h] [rbp-338h] BYREF
  __int64 v30; // [rsp+C0h] [rbp-318h]
  _BYTE v31[208]; // [rsp+D0h] [rbp-308h] BYREF
  _BYTE v32[496]; // [rsp+1A0h] [rbp-238h] BYREF

  v6 = a2;
  v26 = a2;
  v28 = a3;
  DesiredAccess = a4;
  memset(v29, 0, sizeof(v29));
  v30 = 0LL;
  memset(v31, 0, sizeof(v31));
  v17 = 1;
  v18 = 0;
  GrantedAccess = 0;
  AccessStatus = 0;
  v8 = 0LL;
  v19 = 0LL;
  Privileges = 0LL;
  if ( !v6 || !a4 )
    return 1;
  *(_QWORD *)v21 = v32;
  memset(v32, 0, sizeof(v32));
  NtfsInitializeIrpContextInternal(0LL, 1, 1, (unsigned __int64 *)v21);
  v9 = *(_QWORD *)v21;
  *(_QWORD *)(*(_QWORD *)v21 + 104LL) = v31;
  NtfsSetIrpContextVcb(v9, v6[12]);
  NtfsInitializeTopLevelIrp((__int64)v29, 1, *(_QWORD *)(v9 + 96));
  NtfsUpdateIrpContextWithTopLevel(v9, (__int64)v29);
  v27 = *(_QWORD **)(*(_QWORD *)(a1 + 72) + 48LL);
  SeLockSubjectContext(a3);
  if ( (_QWORD *)v6[6] != v6 + 6 )
  {
    do
    {
      v10 = 0LL;
      v24 = 0LL;
      v11 = v6[6];
      v12 = *(_QWORD *)(a1 + 80);
      if ( v12 )
      {
        if ( *(_DWORD *)(v12 + 36) )
        {
          v13 = *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(v12 + 8) + 104LL) + 72LL);
          if ( (_DWORD)v13 )
          {
            v19 = (volatile signed __int32 *)NtfsCacheSharedSecurityBySecurityId(*(_QWORD *)v21, v6[12], v13);
            v10 = v19 + 7;
            v24 = v19 + 7;
          }
        }
      }
      if ( !v10 )
      {
        if ( !v6[26] )
          NtfsLoadSecurityDescriptor(v21[0]);
        ExAcquirePushLockSharedEx(v6 + 27, 0LL);
        v14 = (volatile signed __int32 *)v6[26];
        v19 = v14;
        if ( _InterlockedIncrement(v14) <= 1 )
          __fastfail(0xEu);
        ExReleasePushLockEx(v6 + 27, 0LL);
        v10 = v14 + 7;
        v24 = v10;
      }
      GenericMapping = IoGetFileObjectGenericMapping();
      v17 = SeAccessCheck(
              (PSECURITY_DESCRIPTOR)v10,
              a3,
              1u,
              DesiredAccess,
              0,
              &Privileges,
              GenericMapping,
              1,
              &GrantedAccess,
              &AccessStatus);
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
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)AccessStatus, 2035804LL);
      }
      v8 = v19;
      if ( v19 )
      {
        NtfsDereferenceSharedSecurity(&v19);
        v8 = 0LL;
        v19 = 0LL;
      }
      if ( !v18 )
      {
        v18 = 1;
        if ( byte_1C009788B )
        {
          DesiredAccess &= ~1u;
          if ( !DesiredAccess )
            break;
        }
      }
      v6 = *(_QWORD **)(*(_QWORD *)(v11 - 32) + 168LL);
      v26 = v6;
      if ( !v17 )
        break;
    }
    while ( v6 != v27 );
  }
  if ( v8 )
    NtfsDereferenceSharedSecurity(&v19);
  SeUnlockSubjectContext(a3);
  NtfsCleanupIrpContext(*(__int64 *)v21, 1);
  return v17;
}
