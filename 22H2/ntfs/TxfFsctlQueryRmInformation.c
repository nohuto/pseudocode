/*
 * XREFs of TxfFsctlQueryRmInformation @ 0x1C017116C
 * Callers:
 *     TxfFsctl @ 0x1C016FC5C (TxfFsctl.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C0002AE0 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C000A8E0 (NtfsReleaseFcbEx.c)
 *     NtfsReleaseVcb @ 0x1C000BAE0 (NtfsReleaseVcb.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0010144 (NtfsPurgeFileRecordCache.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcbMounted @ 0x1C002C8B0 (NtfsAcquireSharedVcbMounted.c)
 *     __security_check_cookie @ 0x1C0032E20 (__security_check_cookie.c)
 *     memmove @ 0x1C0034580 (memmove.c)
 *     memset @ 0x1C0034840 (memset.c)
 *     TxfReadRmRootFlags @ 0x1C01967BC (TxfReadRmRootFlags.c)
 */

__int64 __fastcall TxfFsctlQueryRmInformation(__int64 a1, __int64 a2, unsigned int a3, _DWORD *a4, _DWORD *a5)
{
  _DWORD *v9; // r12
  __int64 v10; // r15
  struct _CLFS_MGMT_POLICY *PoolWithTag; // r13
  __int64 v12; // r8
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  int v18; // ecx
  NTSTATUS LogFileInformation; // r14d
  int v20; // eax
  ULONG Containers; // eax
  ULONG v22; // eax
  ULONG v23; // eax
  __int64 v24; // rdx
  __int64 i; // rcx
  NTSTATUS v26; // eax
  ULONG *v27; // r12
  ULONG v28; // edx
  unsigned __int64 v29; // rbx
  ULONG Size; // [rsp+30h] [rbp-128h] BYREF
  NTSTATUS Size_4; // [rsp+34h] [rbp-124h]
  ULONG ReturnLength; // [rsp+38h] [rbp-120h] BYREF
  struct _CLFS_MGMT_POLICY *v34; // [rsp+40h] [rbp-118h]
  int v35; // [rsp+48h] [rbp-110h]
  int v36; // [rsp+4Ch] [rbp-10Ch]
  _DWORD *v37; // [rsp+50h] [rbp-108h]
  int v38; // [rsp+58h] [rbp-100h] BYREF
  PVOID P; // [rsp+60h] [rbp-F8h]
  ULONG pcbInfoBuffer; // [rsp+68h] [rbp-F0h] BYREF
  unsigned int v41; // [rsp+6Ch] [rbp-ECh]
  __int64 v42; // [rsp+70h] [rbp-E8h]
  __int64 v43; // [rsp+78h] [rbp-E0h]
  __int64 v44; // [rsp+80h] [rbp-D8h]
  __int64 TransactionManagerInformation; // [rsp+88h] [rbp-D0h] BYREF
  CLFS_INFORMATION pinfoBuffer; // [rsp+90h] [rbp-C8h] BYREF

  v41 = a3;
  v9 = a5;
  v37 = a5;
  v10 = *(_QWORD *)(a2 + 312);
  v42 = v10;
  memset(&pinfoBuffer, 0, sizeof(pinfoBuffer));
  pcbInfoBuffer = 120;
  v38 = 0;
  PoolWithTag = 0LL;
  v34 = 0LL;
  Size = 0;
  P = 0LL;
  TransactionManagerInformation = 0LL;
  ReturnLength = 0;
  v35 = 0;
  v36 = 0;
  if ( a4 && a3 >= 0xB0 )
  {
    ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v10 + 24) + 912LL), 1u);
    if ( *(_QWORD *)(v10 + 496) )
    {
      memset(a4, 0, a3);
      v13 = *(_DWORD *)(v10 + 132);
      if ( v13 )
      {
        v14 = v13 - 1;
        if ( v14 )
        {
          v15 = v14 - 1;
          if ( v15 )
          {
            if ( v15 == 1 )
              a4[19] = 3;
          }
          else
          {
            a4[19] = 2;
          }
        }
        else
        {
          a4[19] = 1;
        }
      }
      else
      {
        a4[19] = 0;
      }
      NtfsAcquireSharedVcbMounted(a1, *(_QWORD *)(a2 + 96), v12);
      NtfsAcquireSharedFcb(a1, a2, 0LL, 0);
      TxfReadRmRootFlags(a1, a2, &v38);
      NtfsReleaseFcbEx(a1, a2, 0);
      NtfsReleaseVcb(a1, *(_QWORD *)(a2 + 96));
      v16 = a4[17];
      if ( (v38 & 0x200000) != 0 )
        v17 = v16 | 0x4000;
      else
        v17 = v16 | 0x8000;
      a4[17] = v17;
      if ( (*(_DWORD *)(v10 + 128) & 0x40000) != 0 )
        v18 = v17 | 0x20000;
      else
        v18 = v17 | 0x10000;
      a4[17] = v18;
      NtfsPurgeFileRecordCache(a1);
      *(_DWORD *)(a1 + 4) |= 0x200u;
      LogFileInformation = ClfsFlushBuffers(*(PVOID *)(v10 + 512));
      Size_4 = LogFileInformation;
      *(_DWORD *)(a1 + 4) &= ~0x200u;
      if ( LogFileInformation >= 0 )
      {
        NtfsPurgeFileRecordCache(a1);
        *(_DWORD *)(a1 + 4) |= 0x200u;
        LogFileInformation = ClfsGetLogFileInformation(*(PLOG_FILE_OBJECT *)(v10 + 496), &pinfoBuffer, &pcbInfoBuffer);
        Size_4 = LogFileInformation;
        *(_DWORD *)(a1 + 4) &= ~0x200u;
        if ( LogFileInformation >= 0 )
        {
          ExAcquireFastMutex(*(PFAST_MUTEX *)(v10 + 472));
          *((_QWORD *)a4 + 2) = _InterlockedCompareExchange64(
                                  (volatile signed __int64 *)(v10 + 464),
                                  NtfsLarge0.QuadPart,
                                  NtfsLarge0.QuadPart);
          ExReleaseFastMutex(*(PFAST_MUTEX *)(v10 + 472));
          *((_QWORD *)a4 + 3) = pinfoBuffer.MinArchiveTailLsn.ullOffset;
          *((_QWORD *)a4 + 1) = pinfoBuffer.BaseLsn.ullOffset;
          if ( v10 == *(_QWORD *)(*(_QWORD *)(v10 + 16) + 6296LL) )
            v20 = 0;
          else
            v20 = *(_DWORD *)(v10 + 128) & 0x10;
          if ( v20 )
            *((_WORD *)a4 + 36) = 2;
          else
            *((_WORD *)a4 + 36) = 1;
          a4[12] = pinfoBuffer.TotalContainers;
          Size = 24;
          PoolWithTag = (struct _CLFS_MGMT_POLICY *)ExAllocatePoolWithTag(
                                                      (POOL_TYPE)(PoolType | 0x10),
                                                      0x18uLL,
                                                      0x3066744Eu);
          v34 = PoolWithTag;
          memset(PoolWithTag, 0, sizeof(struct _CLFS_MGMT_POLICY));
          LogFileInformation = ClfsMgmtQueryPolicy(
                                 *(PLOG_FILE_OBJECT *)(v10 + 496),
                                 ClfsMgmtPolicyMaximumSize,
                                 PoolWithTag,
                                 &Size);
          Size_4 = LogFileInformation;
          if ( LogFileInformation == -1073741789 )
          {
            ExFreePoolWithTag(PoolWithTag, 0);
            PoolWithTag = (struct _CLFS_MGMT_POLICY *)ExAllocatePoolWithTag(
                                                        (POOL_TYPE)(PoolType | 0x10),
                                                        Size,
                                                        0x3066744Eu);
            v34 = PoolWithTag;
            memset(PoolWithTag, 0, Size);
            LogFileInformation = ClfsMgmtQueryPolicy(
                                   *(PLOG_FILE_OBJECT *)(v10 + 496),
                                   ClfsMgmtPolicyMaximumSize,
                                   PoolWithTag,
                                   &Size);
            Size_4 = LogFileInformation;
          }
          if ( LogFileInformation < 0 )
          {
            if ( LogFileInformation == -1072037867 )
            {
              a4[17] |= 0x80u;
              a4[13] = 0;
              LogFileInformation = 0;
              Size_4 = 0;
            }
          }
          else
          {
            Containers = PoolWithTag->PolicyParameters.MaximumSize.Containers;
            if ( Containers == -1 )
            {
              a4[17] |= 0x80u;
              a4[13] = 0;
            }
            else
            {
              a4[13] = Containers;
            }
          }
          if ( LogFileInformation >= 0 )
          {
            ExFreePoolWithTag(PoolWithTag, 0);
            v34 = 0LL;
            Size = 24;
            PoolWithTag = (struct _CLFS_MGMT_POLICY *)ExAllocatePoolWithTag(
                                                        (POOL_TYPE)(PoolType | 0x10),
                                                        0x18uLL,
                                                        0x3066744Eu);
            v34 = PoolWithTag;
            memset(PoolWithTag, 0, Size);
            LogFileInformation = ClfsMgmtQueryPolicy(
                                   *(PLOG_FILE_OBJECT *)(v10 + 496),
                                   ClfsMgmtPolicyMinimumSize,
                                   PoolWithTag,
                                   &Size);
            Size_4 = LogFileInformation;
            if ( LogFileInformation == -1073741789 )
            {
              ExFreePoolWithTag(PoolWithTag, 0);
              PoolWithTag = (struct _CLFS_MGMT_POLICY *)ExAllocatePoolWithTag(
                                                          (POOL_TYPE)(PoolType | 0x10),
                                                          Size,
                                                          0x3066744Eu);
              v34 = PoolWithTag;
              memset(PoolWithTag, 0, Size);
              LogFileInformation = ClfsMgmtQueryPolicy(
                                     *(PLOG_FILE_OBJECT *)(v10 + 496),
                                     ClfsMgmtPolicyMinimumSize,
                                     PoolWithTag,
                                     &Size);
              Size_4 = LogFileInformation;
            }
            if ( LogFileInformation < 0 )
            {
              if ( LogFileInformation == -1072037867 )
              {
                a4[17] |= 0x100u;
                a4[14] = 0;
                LogFileInformation = 0;
                Size_4 = 0;
              }
            }
            else
            {
              v22 = PoolWithTag->PolicyParameters.MaximumSize.Containers;
              if ( v22 == -1 )
              {
                a4[17] |= 0x100u;
                a4[14] = 0;
              }
              else
              {
                a4[14] = v22;
              }
            }
            if ( LogFileInformation >= 0 )
            {
              ExFreePoolWithTag(PoolWithTag, 0);
              v34 = 0LL;
              Size = 24;
              PoolWithTag = (struct _CLFS_MGMT_POLICY *)ExAllocatePoolWithTag(
                                                          (POOL_TYPE)(PoolType | 0x10),
                                                          0x18uLL,
                                                          0x3066744Eu);
              v34 = PoolWithTag;
              memset(PoolWithTag, 0, Size);
              LogFileInformation = ClfsMgmtQueryPolicy(
                                     *(PLOG_FILE_OBJECT *)(v10 + 496),
                                     ClfsMgmtPolicyAutoShrink,
                                     PoolWithTag,
                                     &Size);
              Size_4 = LogFileInformation;
              if ( LogFileInformation == -1073741789 )
              {
                ExFreePoolWithTag(PoolWithTag, 0);
                PoolWithTag = (struct _CLFS_MGMT_POLICY *)ExAllocatePoolWithTag(
                                                            (POOL_TYPE)(PoolType | 0x10),
                                                            Size,
                                                            0x3066744Eu);
                v34 = PoolWithTag;
                memset(PoolWithTag, 0, Size);
                LogFileInformation = ClfsMgmtQueryPolicy(
                                       *(PLOG_FILE_OBJECT *)(v10 + 496),
                                       ClfsMgmtPolicyAutoShrink,
                                       PoolWithTag,
                                       &Size);
                Size_4 = LogFileInformation;
              }
              if ( LogFileInformation >= 0 )
              {
                a4[16] = PoolWithTag->PolicyParameters.MaximumSize.Containers;
              }
              else if ( LogFileInformation == -1072037867 )
              {
                a4[16] = 0;
                LogFileInformation = 0;
                Size_4 = 0;
              }
              if ( LogFileInformation >= 0 )
              {
                ExFreePoolWithTag(PoolWithTag, 0);
                v34 = 0LL;
                *((_QWORD *)a4 + 4) = pinfoBuffer.TotalAvailable / pinfoBuffer.TotalContainers;
                Size = 24;
                PoolWithTag = (struct _CLFS_MGMT_POLICY *)ExAllocatePoolWithTag(
                                                            (POOL_TYPE)(PoolType | 0x10),
                                                            0x18uLL,
                                                            0x3066744Eu);
                v34 = PoolWithTag;
                memset(PoolWithTag, 0, Size);
                LogFileInformation = ClfsMgmtQueryPolicy(
                                       *(PLOG_FILE_OBJECT *)(v10 + 496),
                                       ClfsMgmtPolicyGrowthRate,
                                       PoolWithTag,
                                       &Size);
                Size_4 = LogFileInformation;
                if ( LogFileInformation == -1073741789 )
                {
                  ExFreePoolWithTag(PoolWithTag, 0);
                  PoolWithTag = (struct _CLFS_MGMT_POLICY *)ExAllocatePoolWithTag(
                                                              (POOL_TYPE)(PoolType | 0x10),
                                                              Size,
                                                              0x3066744Eu);
                  v34 = PoolWithTag;
                  memset(PoolWithTag, 0, Size);
                  LogFileInformation = ClfsMgmtQueryPolicy(
                                         *(PLOG_FILE_OBJECT *)(v10 + 496),
                                         ClfsMgmtPolicyGrowthRate,
                                         PoolWithTag,
                                         &Size);
                  Size_4 = LogFileInformation;
                }
                if ( LogFileInformation >= 0 )
                {
                  v23 = PoolWithTag->PolicyParameters.MaximumSize.Containers;
                  if ( v23 )
                  {
                    a4[15] = v23;
                    a4[17] |= 0x10u;
                  }
                  else
                  {
                    a4[15] = PoolWithTag->PolicyParameters.GrowthRate.RelativeGrowthPercentage;
                    a4[17] |= 0x20u;
                  }
                  ExFreePoolWithTag(PoolWithTag, 0);
                  PoolWithTag = 0LL;
                  v34 = 0LL;
                  *((_QWORD *)a4 + 10) = pinfoBuffer.TotalAvailable;
                  *((_QWORD *)a4 + 11) = pinfoBuffer.CurrentAvailable;
                  *(_OWORD *)(a4 + 38) = *(_OWORD *)(v10 + 672);
                  *((_QWORD *)a4 + 12) = (unsigned int)(*(_DWORD *)(v10 + 320) << 12);
                  *((_QWORD *)a4 + 13) = (unsigned int)((*(_DWORD *)(v10 + 320) - *(_DWORD *)(v10 + 300)) << 12);
                  *((_QWORD *)a4 + 14) = *(unsigned int *)(v10 + 236);
                  *((_QWORD *)a4 + 17) = *(_QWORD *)(v10 + 256);
                  *((_QWORD *)a4 + 15) = *(_QWORD *)(v10 + 264);
                  *((_QWORD *)a4 + 16) = *(_QWORD *)(v10 + 272);
                  ExAcquireResourceSharedLite(*(PERESOURCE *)(v10 + 160), 1u);
                  v36 = 1;
                  v24 = 0LL;
                  v43 = 0LL;
                  for ( i = *(_QWORD *)(v10 + 152); i; i = *(_QWORD *)(i + 104) )
                  {
                    if ( *(_QWORD *)(i + 232)
                      && (*(_DWORD *)(i + 16) & 0x4000000) == 0
                      && (!v24 || *(_QWORD *)(i + 376) < *(_QWORD *)(v24 + 376)) )
                    {
                      v24 = i;
                      v43 = i;
                    }
                  }
                  if ( v24 )
                  {
                    v44 = MEMORY[0xFFFFF78000000014];
                    *((_QWORD *)a4 + 18) = (MEMORY[0xFFFFF78000000014] - *(_QWORD *)(v43 + 376)) / 10000LL;
                    PoolWithTag = v34;
                  }
                  else
                  {
                    *((_QWORD *)a4 + 18) = 0LL;
                  }
                  ExReleaseResourceLite(*(PERESOURCE *)(v10 + 160));
                  v36 = 0;
                  KeWaitForSingleObject(*(PVOID *)(v10 + 544), Executive, 0, 0, 0LL);
                  v35 = 1;
                  *((_QWORD *)a4 + 5) = *(_QWORD *)(v10 + 536);
                  KeReleaseMutex(*(PRKMUTEX *)(v10 + 544), 0);
                  v35 = 0;
                  *a4 = 176;
                  v26 = ZwQueryInformationTransactionManager(
                          *(HANDLE *)(v10 + 664),
                          TransactionManagerLogPathInformation,
                          &TransactionManagerInformation,
                          8u,
                          &ReturnLength);
                  Size_4 = v26;
                  LogFileInformation = -2147483643;
                  if ( v26 >= 0 || v26 == -1073741789 || v26 == -2147483643 )
                  {
                    v27 = (ULONG *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), ReturnLength, 0x3066744Eu);
                    P = v27;
                    Size_4 = ZwQueryInformationTransactionManager(
                               *(HANDLE *)(v10 + 664),
                               TransactionManagerLogPathInformation,
                               v27,
                               ReturnLength,
                               0LL);
                    if ( Size_4 < 0 || (v28 = ReturnLength, v41 < (unsigned __int64)ReturnLength + 178) )
                    {
                      a4[42] = 0;
                      *a4 = ReturnLength + 178;
                      ReturnLength = 0;
                      Size_4 = -2147483643;
                      PoolWithTag = v34;
                      v27 = (ULONG *)P;
                    }
                    else
                    {
                      *a4 = ReturnLength + 176;
                      LogFileInformation = 0;
                      Size_4 = 0;
                      if ( *v27 < v28 )
                        v28 = *v27;
                      v29 = v28;
                      ReturnLength = v28;
                      memmove(a4 + 44, v27 + 1, v28);
                      *((_WORD *)a4 + (v29 >> 1) + 88) = 0;
                      ReturnLength += 2;
                      a4[42] = 176;
                    }
                    ExFreePoolWithTag(v27, 0);
                    P = 0LL;
                  }
                  else
                  {
                    ReturnLength = 0;
                    LogFileInformation = 0;
                    Size_4 = 0;
                  }
                }
              }
            }
          }
          v9 = v37;
        }
      }
    }
    else
    {
      LogFileInformation = -1072103419;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3222863877LL, 2688867LL);
      Size_4 = -1072103419;
      PoolWithTag = v34;
    }
    if ( PoolWithTag )
      ExFreePoolWithTag(PoolWithTag, 0);
    if ( P )
      ExFreePoolWithTag(P, 0);
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v10 + 24) + 912LL));
    *v9 = ReturnLength + 176;
    return (unsigned int)LogFileInformation;
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, 2688847LL);
    return 3221225507LL;
  }
}
