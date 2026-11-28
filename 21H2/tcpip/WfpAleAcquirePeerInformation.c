/*
 * XREFs of WfpAleAcquirePeerInformation @ 0x1C008B9D0
 * Callers:
 *     WfpAlepAuthorizeSend @ 0x1C002E058 (WfpAlepAuthorizeSend.c)
 *     WfpAleHandleSendCompletion @ 0x1C0137304 (WfpAleHandleSendCompletion.c)
 * Callees:
 *     WfpReleaseFastReadLock @ 0x1C0066B60 (WfpReleaseFastReadLock.c)
 *     WfpAcquireFastReadLock @ 0x1C0066CD0 (WfpAcquireFastReadLock.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00867A0 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAlepLookupPeerInformation @ 0x1C008BB08 (WfpAlepLookupPeerInformation.c)
 *     WfpUpdateHash @ 0x1C00A05BC (WfpUpdateHash.c)
 *     Feature_24352058__private_IsEnabledDeviceUsage @ 0x1C00A90F0 (Feature_24352058__private_IsEnabledDeviceUsage.c)
 */

__int64 __fastcall WfpAleAcquirePeerInformation(__int64 a1, __int64 a2, __int64 a3, unsigned __int16 a4, _QWORD *a5)
{
  unsigned __int16 v7; // r15
  int IsEnabledDeviceUsage; // eax
  __int64 v10; // rbx
  __int64 v11; // rdx
  unsigned int v12; // r10d
  __int64 v13; // r10
  __int64 v14; // rdx
  __int64 v15; // rdi
  __int64 v16; // rcx
  __int64 v17; // rcx
  _QWORD v19[2]; // [rsp+30h] [rbp-10h] BYREF
  __int64 v20; // [rsp+70h] [rbp+30h] BYREF
  struct _LOCK_STATE_EX v21; // [rsp+78h] [rbp+38h] BYREF
  unsigned __int16 v22; // [rsp+88h] [rbp+48h] BYREF

  v22 = a4;
  v20 = a1;
  v19[0] = 0LL;
  *(_WORD *)&v21.OldIrql = 0;
  v21.Flags = 0;
  v7 = a2;
  IsEnabledDeviceUsage = Feature_24352058__private_IsEnabledDeviceUsage(a1, a2);
  v10 = (__int64)a5;
  if ( IsEnabledDeviceUsage )
    *a5 = 0LL;
  WfpUpdateHash(&v20, 8LL, v19);
  v11 = 4LL;
  if ( v7 != 2 )
    v11 = 16LL;
  WfpUpdateHash(a3, v11, v19);
  WfpUpdateHash(&v22, v12, v19);
  v19[0] = v13 | (v19[0] << gAleNumHashEntryBits);
  WfpAcquireFastReadLock(&gAleHashtableLock, &v21);
  v15 = WfpAlepLookupPeerInformation(a1, v7, a3, a4, v19, v10);
  if ( !v15 )
  {
    v16 = *(_QWORD *)v10;
    if ( *(_QWORD *)(*(_QWORD *)v10 + 64LL) )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v16 + 24));
    }
    else
    {
      if ( (unsigned int)Feature_24352058__private_IsEnabledDeviceUsage(v16, v14) )
        *(_QWORD *)v10 = 0LL;
      v15 = WfpReportSysErrorAsNtStatus(v17, (int)"WfpAleAcquirePeerInformation", -1073741275);
    }
  }
  WfpReleaseFastReadLock(&gAleHashtableLock, &v21);
  return v15;
}
