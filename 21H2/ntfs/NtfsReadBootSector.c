/*
 * XREFs of NtfsReadBootSector @ 0x1C01A1280
 * Callers:
 *     NtfsSynchronizeBootSectors @ 0x1C019DFBC (NtfsSynchronizeBootSectors.c)
 *     NtfsMountVolume @ 0x1C01A19F0 (NtfsMountVolume.c)
 *     NtfsChangeVolumeSize @ 0x1C021411C (NtfsChangeVolumeSize.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C0016C98 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsWaitOnIo @ 0x1C0024704 (NtfsWaitOnIo.c)
 *     NtfsSingleAsync @ 0x1C0026728 (NtfsSingleAsync.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     NtfsPerformVerifyDiskRead @ 0x1C005F324 (NtfsPerformVerifyDiskRead.c)
 */

__int64 __fastcall NtfsReadBootSector(__int64 a1, __int64 a2, __int64 a3, void *a4, int a5)
{
  __int64 v9; // rbx
  struct _MDL *Mdl; // rax
  struct _MDL *v11; // r13
  int i; // edi
  int v13; // eax
  __int64 v14; // rcx
  int v16; // [rsp+60h] [rbp-A8h]
  _QWORD v17[17]; // [rsp+80h] [rbp-88h] BYREF

  v9 = 0LL;
  memset(v17, 0, 0x58uLL);
  Mdl = IoAllocateMdl(a4, *(_DWORD *)(a3 + 364), 0, 0, 0LL);
  v11 = Mdl;
  if ( !Mdl )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 807775LL);
    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 807775LL);
  }
  MmBuildMdlForNonPagedPool(Mdl);
  *(_QWORD *)(a2 + 8) = v11;
  *(_QWORD *)(a1 + 200) = v17;
  KeInitializeEvent((PRKEVENT)&v17[1], NotificationEvent, 0);
  for ( i = 0; i <= 2; ++i )
  {
    if ( a5 == 3 || a5 == i )
    {
      if ( i )
      {
        if ( i == 1 )
        {
          v9 = *(unsigned int *)(a3 + 364) * (*(_QWORD *)(a3 + 432) - 1LL);
        }
        else if ( i == 2 )
        {
          if ( a5 == 3 || (v14 = *(_QWORD *)(a3 + 424), v14 == *(_QWORD *)(a3 + 432) - 1LL) )
          {
            i = 1;
            break;
          }
          v9 = v14 * *(unsigned int *)(a3 + 364);
        }
      }
      else
      {
        v9 = 0LL;
      }
      NtfsSingleAsync(a1, *(_QWORD *)(a3 + 224), a3, 0LL, 0LL, v9, *(_DWORD *)(a3 + 364), a2, 3, 0, 0);
      NtfsWaitOnIo(a1, (_IRP *)a2, 0);
      *(_QWORD *)(a2 + 56) = 0LL;
      v13 = *(_DWORD *)(a2 + 48);
      if ( v13 == -2147483626 )
      {
        v16 = NtfsPerformVerifyDiskRead(a1, a3, a4, (LARGE_INTEGER)v9, *(_DWORD *)(a3 + 364));
        if ( v16 < 0 )
        {
          if ( NtfsStatusDebugFlags
            && (unsigned int)v16 < 0xFFFFFFED
            && v16 != -1073741802
            && (unsigned int)(v16 + 2147483643) > 1
            && v16 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v16, 807914LL);
          }
          NtfsRaiseStatusInternal(a1, v16, 0, 0, 807914LL);
        }
        *(_QWORD *)(a2 + 56) = 0LL;
        *(_DWORD *)(a2 + 48) = 0;
        break;
      }
      if ( v13 == -1071579136 || v13 == -1071579096 || v13 >= 0 || a5 != 3 )
        break;
    }
  }
  *(_QWORD *)(a1 + 200) = 0LL;
  IoFreeMdl(v11);
  *(_QWORD *)(a2 + 8) = 0LL;
  NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)(a2 + 48));
  return (unsigned int)i;
}
