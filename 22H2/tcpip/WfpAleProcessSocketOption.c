/*
 * XREFs of WfpAleProcessSocketOption @ 0x1C0045A28
 * Callers:
 *     InetInspectSocketOption @ 0x1C0045990 (InetInspectSocketOption.c)
 * Callees:
 *     WfpAlepSetPeerTarget @ 0x1C0045424 (WfpAlepSetPeerTarget.c)
 *     WfpAlepSetSecurity @ 0x1C004728C (WfpAlepSetSecurity.c)
 *     _tlgKeywordOn @ 0x1C0049AAC (_tlgKeywordOn.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C008519C (WfpReportSysErrorAsNtStatus.c)
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     memmove @ 0x1C00A6EC0 (memmove.c)
 *     memset @ 0x1C00A7180 (memset.c)
 *     AleBfeEngineAccessCheck @ 0x1C012DF38 (AleBfeEngineAccessCheck.c)
 *     AleCalculateRedirectRecordsBufferSize @ 0x1C012DF70 (AleCalculateRedirectRecordsBufferSize.c)
 *     AleRedirectRecordsDeserializeFromBuffer @ 0x1C012F460 (AleRedirectRecordsDeserializeFromBuffer.c)
 *     AleRedirectRecordsSerializeToBuffer @ 0x1C012F6E4 (AleRedirectRecordsSerializeToBuffer.c)
 *     WfpAleCreateSecondaryAppMetaData @ 0x1C01325F4 (WfpAleCreateSecondaryAppMetaData.c)
 *     WfpAleSecondaryAppMetaDataSoAccessCheck @ 0x1C0132950 (WfpAleSecondaryAppMetaDataSoAccessCheck.c)
 *     WfpAlepDeletePeerTarget @ 0x1C0132DE0 (WfpAlepDeletePeerTarget.c)
 *     WfpAlepQuerySecurity @ 0x1C0132F18 (WfpAlepQuerySecurity.c)
 */

__int64 __fastcall WfpAleProcessSocketOption(
        __int64 SpinLock,
        int a2,
        _WORD *a3,
        SIZE_T a4,
        void *a5,
        unsigned __int64 a6,
        size_t *a7)
{
  __int64 v10; // rbx
  size_t v12; // r13
  KSPIN_LOCK v13; // rcx
  __int64 v14; // r8
  int v15; // eax
  unsigned int v16; // eax
  __int64 Security; // rax
  __int64 v18; // rcx
  int SecondaryAppMetaData; // eax
  struct _KLOCK_QUEUE_HANDLE *p_LockHandle; // rcx
  KSPIN_LOCK v22; // rdx
  size_t v23; // r8
  unsigned __int64 v24; // rax
  void *v26; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int64 v27; // [rsp+68h] [rbp-98h]
  KSPIN_LOCK v28; // [rsp+70h] [rbp-90h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp-88h] BYREF
  struct _KLOCK_QUEUE_HANDLE v30; // [rsp+90h] [rbp-70h] BYREF
  _BYTE Src[64]; // [rsp+B0h] [rbp-50h] BYREF
  _DWORD v32[40]; // [rsp+F0h] [rbp-10h] BYREF

  v26 = a5;
  LODWORD(v10) = 0;
  v27 = a6;
  v12 = 64LL;
  memset(Src, 0, sizeof(Src));
  memset(v32, 0, 0x98uLL);
  switch ( a2 )
  {
    case -1744830264:
      if ( a4 >= 8 )
      {
        if ( a3 )
        {
LABEL_76:
          v15 = WfpAlepSetSecurity((PKSPIN_LOCK)SpinLock, a3, a4);
          goto LABEL_77;
        }
      }
      else if ( a3 || a4 )
      {
        goto LABEL_12;
      }
      a3 = &defaultSecuritySettings;
      a4 = 8LL;
      goto LABEL_76;
    case -1744830262:
      if ( a4 >= 0x90 )
      {
        v15 = WfpAlepSetPeerTarget(SpinLock, a4, (__int64)a3);
        goto LABEL_77;
      }
      goto LABEL_12;
    case -1744830261:
      v13 = 16LL;
      if ( a4 >= 0x10 )
      {
        v24 = 28LL;
        if ( *a3 != 23 )
          v24 = 16LL;
        if ( a4 >= v24 )
        {
          v15 = WfpAlepDeletePeerTarget(SpinLock, a3);
          goto LABEL_77;
        }
      }
      goto LABEL_12;
    case -1744830260:
      if ( (int)NsiGetAllParameters(4LL, 0LL) >= 0 && a4 == 4 && !ExGetPreviousMode() && *(_DWORD *)(SpinLock + 24) == 6 )
      {
        v13 = 16LL;
        if ( (*(_DWORD *)(SpinLock + 32) & 0x10) == 0 )
        {
          *(_DWORD *)(SpinLock + 688) = *(_DWORD *)a3;
          return (unsigned int)v10;
        }
      }
      goto LABEL_32;
    case -1744830244:
      v13 = *(_QWORD *)(SpinLock + 432);
      v28 = 0LL;
      if ( !v13 )
        goto LABEL_47;
      v10 = AleCalculateRedirectRecordsBufferSize(v13, &v28);
      if ( v10 )
        return (unsigned int)v10;
      v13 = v28;
      if ( v27 >= v28 )
      {
        v15 = AleRedirectRecordsSerializeToBuffer(*(_QWORD *)(SpinLock + 432), v26, v27, a7);
        goto LABEL_77;
      }
      *a7 = v28;
      goto LABEL_50;
    case -1744830243:
      v22 = *(_QWORD *)(SpinLock + 432);
      if ( !v22 )
      {
LABEL_47:
        v14 = 3221226021LL;
        goto LABEL_13;
      }
      v23 = *(_QWORD *)(v22 + 352);
      if ( v27 >= v23 )
      {
        memmove(v26, *(const void **)(v22 + 344), v23);
        *a7 = *(_QWORD *)(*(_QWORD *)(SpinLock + 432) + 352LL);
        return (unsigned int)v10;
      }
      *a7 = v23;
LABEL_50:
      v14 = 3221225507LL;
      goto LABEL_13;
    case -1744830242:
      v26 = 0LL;
      memset(&v30, 0, sizeof(v30));
      if ( (unsigned int)AleBfeEngineAccessCheck(SpinLock, 0LL, 0LL) )
        goto LABEL_23;
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)SpinLock, &v30);
      while ( *(_DWORD *)(SpinLock + 8) )
        ;
      if ( *(_QWORD *)(SpinLock + 432) )
      {
        LODWORD(v10) = -1073741811;
      }
      else
      {
        v10 = AleRedirectRecordsDeserializeFromBuffer(a3, a4, &v26);
        if ( !v10 )
        {
          *(_QWORD *)(SpinLock + 432) = v26;
          _InterlockedOr((volatile signed __int32 *)(SpinLock + 36), 0x10000u);
          if ( (unsigned int)dword_1C01FE848 > 4 && (unsigned __int8)tlgKeywordOn(&dword_1C01FE848, 4LL) )
            WfpCalloutDiagTraceSetRedirectRecords(SpinLock);
        }
      }
      p_LockHandle = &v30;
LABEL_31:
      KeReleaseInStackQueuedSpinLock(p_LockHandle);
      return (unsigned int)v10;
    case -1744830233:
      memset(&LockHandle, 0, sizeof(LockHandle));
      if ( (int)WfpAleSecondaryAppMetaDataSoAccessCheck(SpinLock, 0LL) < 0 )
      {
LABEL_23:
        v14 = 3221225506LL;
        goto LABEL_13;
      }
      if ( a4 - 1 <= 0xFFFF )
      {
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)SpinLock, &LockHandle);
        while ( *(_DWORD *)(SpinLock + 8) )
          ;
        if ( *(_QWORD *)(SpinLock + 712) )
        {
          SecondaryAppMetaData = WfpReportSysErrorAsNtStatus(v18, "WfpAleProcessSocketOption", 3221225659LL);
        }
        else
        {
          *(_QWORD *)(SpinLock + 720) = a4;
          SecondaryAppMetaData = WfpAleCreateSecondaryAppMetaData(a3, a4);
        }
        LODWORD(v10) = SecondaryAppMetaData;
        p_LockHandle = &LockHandle;
        goto LABEL_31;
      }
LABEL_32:
      v14 = -1073741811LL;
      goto LABEL_13;
  }
  if ( a4 >= 0x90 )
  {
    v16 = 152;
    if ( a4 < 0x98 )
      v16 = a4;
    memmove(v32, a3, v16);
    if ( v32[0] == 2 )
      goto LABEL_18;
  }
  else
  {
    if ( *(_DWORD *)(SpinLock + 24) != 6 )
      goto LABEL_12;
    v13 = 16LL;
    if ( (*(_DWORD *)(SpinLock + 32) & 0x10) != 0 )
      goto LABEL_12;
  }
  v12 = 24LL;
LABEL_18:
  if ( v27 < v12 )
  {
    *a7 = v12;
LABEL_12:
    v14 = 2147483653LL;
LABEL_13:
    v15 = WfpReportSysErrorAsNtStatus(v13, "WfpAleProcessSocketOption", v14);
LABEL_77:
    LODWORD(v10) = v15;
    return (unsigned int)v10;
  }
  Security = WfpAlepQuerySecurity((PKSPIN_LOCK)SpinLock);
  LODWORD(v10) = Security;
  if ( !Security )
  {
    memmove(v26, Src, v12);
    *a7 = v12;
  }
  return (unsigned int)v10;
}
