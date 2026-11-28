/*
 * XREFs of WfpAleProcessSocketOption @ 0x1C0002A9C
 * Callers:
 *     InetInspectSocketOption @ 0x1C0002A04 (InetInspectSocketOption.c)
 * Callees:
 *     WfpAlepSetPeerTarget @ 0x1C00025FC (WfpAlepSetPeerTarget.c)
 *     WfpAlepSetSecurity @ 0x1C0003D28 (WfpAlepSetSecurity.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C007E998 (WfpReportSysErrorAsNtStatus.c)
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     memmove @ 0x1C009C580 (memmove.c)
 *     memset @ 0x1C009C840 (memset.c)
 *     AleBfeEngineAccessCheck @ 0x1C012F9F8 (AleBfeEngineAccessCheck.c)
 *     AleCalculateRedirectRecordsBufferSize @ 0x1C012FA30 (AleCalculateRedirectRecordsBufferSize.c)
 *     AleRedirectRecordsDeserializeFromBuffer @ 0x1C0130F30 (AleRedirectRecordsDeserializeFromBuffer.c)
 *     AleRedirectRecordsSerializeToBuffer @ 0x1C01311B4 (AleRedirectRecordsSerializeToBuffer.c)
 *     WfpAleCreateSecondaryAppMetaData @ 0x1C0134204 (WfpAleCreateSecondaryAppMetaData.c)
 *     WfpAleSecondaryAppMetaDataSoAccessCheck @ 0x1C0134560 (WfpAleSecondaryAppMetaDataSoAccessCheck.c)
 *     WfpAlepDeletePeerTarget @ 0x1C01349F0 (WfpAlepDeletePeerTarget.c)
 *     WfpAlepQuerySecurity @ 0x1C0134B28 (WfpAlepQuerySecurity.c)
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
  int v14; // eax
  __int64 v16; // r8
  unsigned int v17; // eax
  __int64 Security; // rax
  __int64 v19; // rcx
  int SecondaryAppMetaData; // eax
  struct _KLOCK_QUEUE_HANDLE *p_LockHandle; // rcx
  __int64 v22; // rax
  KSPIN_LOCK v23; // rdx
  size_t v24; // r8
  unsigned __int64 v25; // rax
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
      if ( a4 < 8 )
      {
        if ( a3 || a4 )
          goto LABEL_21;
      }
      else if ( a3 )
      {
LABEL_9:
        v14 = WfpAlepSetSecurity((PKSPIN_LOCK)SpinLock, a3, a4);
        goto LABEL_5;
      }
      a3 = &defaultSecuritySettings;
      a4 = 8LL;
      goto LABEL_9;
    case -1744830262:
      if ( a4 >= 0x90 )
      {
        v14 = WfpAlepSetPeerTarget(SpinLock, a4, (__int64)a3);
LABEL_5:
        LODWORD(v10) = v14;
        return (unsigned int)v10;
      }
      goto LABEL_21;
    case -1744830261:
      v13 = 16LL;
      if ( a4 >= 0x10 )
      {
        v25 = 28LL;
        if ( *a3 != 23 )
          v25 = 16LL;
        if ( a4 >= v25 )
        {
          v14 = WfpAlepDeletePeerTarget(SpinLock, a3);
          goto LABEL_5;
        }
      }
      goto LABEL_21;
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
      goto LABEL_44;
    case -1744830244:
      v13 = *(_QWORD *)(SpinLock + 432);
      v28 = 0LL;
      if ( v13 )
      {
        v10 = AleCalculateRedirectRecordsBufferSize(v13, &v28);
        if ( v10 )
          return (unsigned int)v10;
        v13 = v28;
        if ( v27 >= v28 )
        {
          v14 = AleRedirectRecordsSerializeToBuffer(*(_QWORD *)(SpinLock + 432), v26, v27, a7);
          goto LABEL_5;
        }
        *a7 = v28;
        goto LABEL_23;
      }
LABEL_54:
      v16 = 3221226021LL;
      goto LABEL_24;
    case -1744830243:
      v23 = *(_QWORD *)(SpinLock + 432);
      if ( v23 )
      {
        v24 = *(_QWORD *)(v23 + 352);
        if ( v27 >= v24 )
        {
          memmove(v26, *(const void **)(v23 + 344), v24);
          *a7 = *(_QWORD *)(*(_QWORD *)(SpinLock + 432) + 352LL);
          return (unsigned int)v10;
        }
        *a7 = v24;
LABEL_23:
        v16 = 3221225507LL;
        goto LABEL_24;
      }
      goto LABEL_54;
    case -1744830242:
      v26 = 0LL;
      memset(&v30, 0, sizeof(v30));
      if ( !(unsigned int)AleBfeEngineAccessCheck(SpinLock, 0LL) )
      {
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)SpinLock, &v30);
        while ( *(_DWORD *)(SpinLock + 8) )
          ;
        if ( *(_QWORD *)(SpinLock + 432) )
        {
          LODWORD(v10) = -1073741811;
        }
        else
        {
          v22 = AleRedirectRecordsDeserializeFromBuffer(a3, a4, &v26);
          LODWORD(v10) = v22;
          if ( !v22 )
          {
            *(_QWORD *)(SpinLock + 432) = v26;
            _InterlockedOr((volatile signed __int32 *)(SpinLock + 36), 0x10000u);
          }
        }
        p_LockHandle = &v30;
        goto LABEL_43;
      }
      goto LABEL_38;
    case -1744830233:
      memset(&LockHandle, 0, sizeof(LockHandle));
      if ( (int)WfpAleSecondaryAppMetaDataSoAccessCheck(SpinLock, 0LL) >= 0 )
      {
        if ( a4 - 1 <= 0xFFFF )
        {
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)SpinLock, &LockHandle);
          while ( *(_DWORD *)(SpinLock + 8) )
            ;
          if ( *(_QWORD *)(SpinLock + 712) )
          {
            SecondaryAppMetaData = WfpReportSysErrorAsNtStatus(v19, "WfpAleProcessSocketOption", 3221225659LL);
          }
          else
          {
            *(_QWORD *)(SpinLock + 720) = a4;
            SecondaryAppMetaData = WfpAleCreateSecondaryAppMetaData(a3, a4);
          }
          LODWORD(v10) = SecondaryAppMetaData;
          p_LockHandle = &LockHandle;
LABEL_43:
          KeReleaseInStackQueuedSpinLock(p_LockHandle);
          return (unsigned int)v10;
        }
LABEL_44:
        v16 = -1073741811LL;
        goto LABEL_24;
      }
LABEL_38:
      v16 = 3221225506LL;
      goto LABEL_24;
  }
  if ( a4 < 0x90 )
  {
    if ( *(_DWORD *)(SpinLock + 24) != 6 )
      goto LABEL_21;
    v13 = 16LL;
    if ( (*(_DWORD *)(SpinLock + 32) & 0x10) != 0 )
      goto LABEL_21;
    goto LABEL_28;
  }
  v17 = 152;
  if ( a4 < 0x98 )
    v17 = a4;
  memmove(v32, a3, v17);
  if ( v32[0] != 2 )
LABEL_28:
    v12 = 24LL;
  if ( v27 < v12 )
  {
    *a7 = v12;
LABEL_21:
    v16 = 2147483653LL;
LABEL_24:
    v14 = WfpReportSysErrorAsNtStatus(v13, "WfpAleProcessSocketOption", v16);
    goto LABEL_5;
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
