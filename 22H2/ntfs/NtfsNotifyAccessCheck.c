/*
 * XREFs of NtfsNotifyAccessCheck @ 0x1C00C9EA4
 * Callers:
 *     NtfsNotifyTraverseCheckEx @ 0x1C00CA220 (NtfsNotifyTraverseCheckEx.c)
 *     NtfsNotifyTraverseCheck @ 0x1C023F780 (NtfsNotifyTraverseCheck.c)
 * Callees:
 *     NtfsInitializeIrpContextInternal @ 0x1C00096A0 (NtfsInitializeIrpContextInternal.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000A6A0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000A730 (NtfsInitializeTopLevelIrp.c)
 *     NtfsCleanupIrpContext @ 0x1C000AE20 (NtfsCleanupIrpContext.c)
 *     NtfsDereferenceSharedSecurity @ 0x1C000E4D4 (NtfsDereferenceSharedSecurity.c)
 *     NtfsSetIrpContextVcb @ 0x1C000F064 (NtfsSetIrpContextVcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsExceptionFilter @ 0x1C0018488 (NtfsExceptionFilter.c)
 *     __security_check_cookie @ 0x1C0032E20 (__security_check_cookie.c)
 *     memset @ 0x1C0034840 (memset.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1C00D9C98 (NtfsCacheSharedSecurityBySecurityId.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C015DD38 (NtfsLoadSecurityDescriptor.c)
 */

char __fastcall NtfsNotifyAccessCheck(__int64 a1, _QWORD *a2, _PRIVILEGE_SET *a3, ACCESS_MASK a4)
{
  volatile signed __int32 *v8; // rsi
  __int64 v9; // rbx
  _QWORD *v10; // r12
  volatile signed __int32 *v11; // rbx
  __int64 v12; // r15
  __int64 v13; // rax
  __int64 v14; // rbx
  GENERIC_MAPPING *GenericMapping; // rax
  BOOLEAN v17; // [rsp+50h] [rbp-378h]
  char v18; // [rsp+51h] [rbp-377h]
  ACCESS_MASK DesiredAccess; // [rsp+58h] [rbp-370h]
  volatile signed __int32 *v20; // [rsp+60h] [rbp-368h] BYREF
  _BYTE *v21; // [rsp+68h] [rbp-360h] BYREF
  NTSTATUS AccessStatus; // [rsp+70h] [rbp-358h] BYREF
  ACCESS_MASK GrantedAccess; // [rsp+74h] [rbp-354h] BYREF
  volatile signed __int32 *v24; // [rsp+78h] [rbp-350h]
  PPRIVILEGE_SET Privileges[2]; // [rsp+80h] [rbp-348h] BYREF
  _OWORD v26[2]; // [rsp+90h] [rbp-338h] BYREF
  __int64 v27; // [rsp+B0h] [rbp-318h]
  _BYTE v28[208]; // [rsp+C0h] [rbp-308h] BYREF
  _BYTE v29[496]; // [rsp+190h] [rbp-238h] BYREF

  Privileges[1] = a3;
  DesiredAccess = a4;
  memset(v26, 0, sizeof(v26));
  v27 = 0LL;
  memset(v28, 0, sizeof(v28));
  v17 = 1;
  v18 = 0;
  GrantedAccess = 0;
  AccessStatus = 0;
  v8 = 0LL;
  v20 = 0LL;
  Privileges[0] = 0LL;
  if ( !a2 || !a4 )
    return 1;
  v21 = v29;
  memset(v29, 0, sizeof(v29));
  NtfsInitializeIrpContextInternal(0LL, 1, 1, (unsigned __int64 *)&v21);
  v9 = (__int64)v21;
  *((_QWORD *)v21 + 13) = v28;
  NtfsSetIrpContextVcb(v9, a2[12]);
  NtfsInitializeTopLevelIrp((__int64)v26, 1, *(_QWORD *)(v9 + 96));
  NtfsUpdateIrpContextWithTopLevel(v9, (__int64)v26);
  v10 = *(_QWORD **)(*(_QWORD *)(a1 + 72) + 48LL);
  SeLockSubjectContext((PSECURITY_SUBJECT_CONTEXT)a3);
  if ( (_QWORD *)a2[6] != a2 + 6 )
  {
    do
    {
      v11 = 0LL;
      v24 = 0LL;
      v12 = a2[6];
      v13 = *(_QWORD *)(a1 + 80);
      if ( v13 && *(_DWORD *)(v13 + 36) && *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 8) + 104LL) + 72LL) )
      {
        v20 = (volatile signed __int32 *)NtfsCacheSharedSecurityBySecurityId((_DWORD)v21);
        v11 = v20 + 7;
        v24 = v20 + 7;
      }
      if ( !v11 )
      {
        v14 = a2[26];
        if ( !v14 )
        {
          NtfsLoadSecurityDescriptor(v21, a2);
          v14 = a2[26];
        }
        v11 = (volatile signed __int32 *)(v14 + 28);
        v24 = v11;
      }
      GenericMapping = IoGetFileObjectGenericMapping();
      v17 = SeAccessCheck(
              (PSECURITY_DESCRIPTOR)v11,
              (PSECURITY_SUBJECT_CONTEXT)a3,
              1u,
              DesiredAccess,
              0,
              Privileges,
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
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)AccessStatus, 2035774LL);
      }
      v8 = v20;
      if ( v20 )
      {
        NtfsDereferenceSharedSecurity(&v20);
        v8 = 0LL;
        v20 = 0LL;
      }
      if ( !v18 )
      {
        v18 = 1;
        if ( byte_1C009528B )
        {
          DesiredAccess &= ~1u;
          if ( !DesiredAccess )
            break;
        }
      }
      a2 = *(_QWORD **)(*(_QWORD *)(v12 - 32) + 168LL);
      if ( !v17 )
        break;
    }
    while ( a2 != v10 );
  }
  if ( v8 )
    NtfsDereferenceSharedSecurity(&v20);
  SeUnlockSubjectContext((PSECURITY_SUBJECT_CONTEXT)a3);
  NtfsCleanupIrpContext((__int64)v21, 1);
  return v17;
}
