/*
 * XREFs of TxfRollforwardUndo @ 0x1C01B6414
 * Callers:
 *     TxfFsctlRollforwardUndo @ 0x1C005931C (TxfFsctlRollforwardUndo.c)
 *     TxfInitializeVolume @ 0x1C018F748 (TxfInitializeVolume.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000BA14 (NtfsPurgeFileRecordCache.c)
 *     NtfsCleanupIrpContext @ 0x1C000E700 (NtfsCleanupIrpContext.c)
 *     NtfsExceptionFilter @ 0x1C000F7EC (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C0010098 (NtfsProcessException.c)
 *     TxfUpdateHighestFlushedLsn @ 0x1C003202C (TxfUpdateHighestFlushedLsn.c)
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 *     Feature_4127686969__private_IsEnabledDeviceUsage @ 0x1C00362B0 (Feature_4127686969__private_IsEnabledDeviceUsage.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     WPP_SF_sq_guid_ @ 0x1C004B8D8 (WPP_SF_sq_guid_.c)
 *     TxfHardErrorFcn @ 0x1C00567B0 (TxfHardErrorFcn.c)
 *     TxfRmInForcedRecovery @ 0x1C00573C8 (TxfRmInForcedRecovery.c)
 *     TxfHandleRecoveryError @ 0x1C005A2B0 (TxfHandleRecoveryError.c)
 *     NtfsFlushUserStream @ 0x1C00FF944 (NtfsFlushUserStream.c)
 *     TxfScanForHighestTxfFileId @ 0x1C0189348 (TxfScanForHighestTxfFileId.c)
 *     TxfDereferenceTransaction @ 0x1C01897E4 (TxfDereferenceTransaction.c)
 *     TxfProcessTxfVscbDereferencesForEOT @ 0x1C01A948C (TxfProcessTxfVscbDereferencesForEOT.c)
 *     TxfFlushToLsn @ 0x1C01AC244 (TxfFlushToLsn.c)
 *     TxfActOnAllDirtyFilesInRm @ 0x1C01AC624 (TxfActOnAllDirtyFilesInRm.c)
 *     TxfCreateKtmResourceManagerObject @ 0x1C01AD6F0 (TxfCreateKtmResourceManagerObject.c)
 *     TxfCreateIrpContextForRecovery @ 0x1C01B860C (TxfCreateIrpContextForRecovery.c)
 *     TxfTransMgrAbort @ 0x1C027D094 (TxfTransMgrAbort.c)
 */

__int64 __fastcall TxfRollforwardUndo(__int64 a1)
{
  int v2; // eax
  __int64 result; // rax
  int MarshallingArea; // ebx
  __int64 v5; // r15
  int v6; // esi
  __int64 v7; // r13
  unsigned int v8; // r9d
  _QWORD *v9; // rsi
  __int64 v10; // rbx
  int v11; // eax
  unsigned int v12; // r9d
  int v13; // r8d
  char v14; // cl
  int KtmResourceManagerObject; // eax
  __int64 v16; // rsi
  __int64 v17; // rax
  __int64 v18; // r15
  __int64 v19; // rax
  char v20; // r14
  unsigned __int64 v21; // rax
  __int64 v22; // rcx
  int v23; // ecx
  int v24; // eax
  unsigned int v25; // r9d
  int v26; // r8d
  unsigned __int64 v27; // rax
  __int64 v28; // rcx
  int v29; // ecx
  int v30; // eax
  int v31; // ecx
  __int64 v32; // [rsp+50h] [rbp-2F8h] BYREF
  __int64 v33[3]; // [rsp+58h] [rbp-2F0h] BYREF
  int IsEnabledDeviceUsage; // [rsp+70h] [rbp-2D8h]
  _QWORD *v35; // [rsp+78h] [rbp-2D0h]
  __int64 v36; // [rsp+80h] [rbp-2C8h] BYREF
  _OWORD v37[2]; // [rsp+88h] [rbp-2C0h] BYREF
  __int64 v38; // [rsp+A8h] [rbp-2A0h]
  int v39[152]; // [rsp+B0h] [rbp-298h] BYREF

  v33[1] = a1;
  memset(v37, 0, sizeof(v37));
  v38 = 0LL;
  memset(v39, 0, 0x258uLL);
  v33[2] = (__int64)v39;
  v33[0] = CLFS_LSN_NULL_EXT;
  v2 = *(_DWORD *)(a1 + 128);
  if ( (v2 & 4) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 3147014LL);
    return 3221225485LL;
  }
  if ( (v2 & 2) != 0 )
  {
    result = TxfCreateIrpContextForRecovery(a1, v39, v37);
    if ( (int)result < 0 )
      return result;
    *(_DWORD *)(a1 + 128) |= 4u;
    MarshallingArea = TxfScanForHighestTxfFileId((__int64)v39, a1);
    if ( MarshallingArea >= 0 || !TxfRmInForcedRecovery(a1) )
    {
      v6 = 2097219;
      v5 = 0x408000001LL;
      v7 = 0x800000041LL;
LABEL_32:
      if ( MarshallingArea >= 0 )
      {
        if ( (*(_DWORD *)(a1 + 128) & 0x200) != 0 )
        {
          NtfsPurgeFileRecordCache((__int64)v39);
          v39[1] |= 0x200u;
          MarshallingArea = ClfsSetEndOfLog(*(PLOG_FILE_OBJECT *)(a1 + 496), (PCLFS_LSN)(a1 + 456));
          v39[1] &= ~0x200u;
          if ( MarshallingArea < 0 && TxfRmInForcedRecovery(a1) )
          {
            DbgPrintEx(
              0x82u,
              0,
              "%s:%d -- TxF corruption detected, %s == 0x%x",
              "TxfRecovery.c",
              1359,
              "Status",
              MarshallingArea);
            if ( MarshallingArea == -1073741801
              || (unsigned int)(MarshallingArea + 1073741697) <= 0x22 && _bittest64(&v5, MarshallingArea + 1073741697) )
            {
              ++*((_DWORD *)TxfData + 3);
            }
            else if ( MarshallingArea == -1072037841
                   || MarshallingArea == -1072037845
                   || MarshallingArea == -1073741496
                   || (unsigned int)(MarshallingArea + 1073741811) <= 0x15
                   && _bittest(&v6, MarshallingArea + 1073741811)
                   || (unsigned int)(MarshallingArea + 1073741667) <= 0x23
                   && _bittest64(&v7, MarshallingArea + 1073741667)
                   || MarshallingArea == -1073741202
                   || MarshallingArea == -2147483626
                   || MarshallingArea == -1073741435 )
            {
              ++*((_DWORD *)TxfData + 4);
            }
            MarshallingArea = TxfHandleRecoveryError((__int64)v39, a1, 2u, MarshallingArea, 0LL);
          }
          if ( MarshallingArea < 0 )
          {
            v8 = 3147093;
            goto LABEL_34;
          }
          NtfsPurgeFileRecordCache((__int64)v39);
          v39[1] |= 0x200u;
          ClfsDeleteMarshallingArea(*(PVOID *)(a1 + 512));
          MarshallingArea = ClfsCreateMarshallingArea(
                              *(PLOG_FILE_OBJECT *)(a1 + 496),
                              PoolType,
                              0LL,
                              0LL,
                              0x40000u,
                              0xAu,
                              0x14u,
                              (PVOID *)(a1 + 512));
          v39[1] &= ~0x200u;
          if ( MarshallingArea < 0 && TxfRmInForcedRecovery(a1) )
          {
            DbgPrintEx(
              0x82u,
              0,
              "%s:%d -- TxF corruption detected, %s == 0x%x",
              "TxfRecovery.c",
              1391,
              "Status",
              MarshallingArea);
            if ( MarshallingArea == -1073741801
              || (unsigned int)(MarshallingArea + 1073741697) <= 0x22 && _bittest64(&v5, MarshallingArea + 1073741697) )
            {
              ++*((_DWORD *)TxfData + 3);
            }
            else if ( MarshallingArea == -1072037841
                   || MarshallingArea == -1072037845
                   || MarshallingArea == -1073741496
                   || (unsigned int)(MarshallingArea + 1073741811) <= 0x15
                   && _bittest(&v6, MarshallingArea + 1073741811)
                   || (unsigned int)(MarshallingArea + 1073741667) <= 0x23
                   && _bittest64(&v7, MarshallingArea + 1073741667)
                   || MarshallingArea == -1073741202
                   || MarshallingArea == -2147483626
                   || MarshallingArea == -1073741435 )
            {
              ++*((_DWORD *)TxfData + 4);
            }
            MarshallingArea = TxfHandleRecoveryError((__int64)v39, a1, 2u, MarshallingArea, 0LL);
          }
          if ( MarshallingArea < 0 )
          {
            v8 = 3147125;
            goto LABEL_34;
          }
          *(_DWORD *)(a1 + 128) &= ~0x200u;
        }
        MarshallingArea = NtfsFlushUserStream((__int64)v39, *(_QWORD *)(a1 + 280), 0LL, 0, 0);
        if ( MarshallingArea < 0 && TxfRmInForcedRecovery(a1) )
        {
          DbgPrintEx(
            0x82u,
            0,
            "%s:%d -- TxF corruption detected, %s == 0x%x",
            "TxfRecovery.c",
            1418,
            "Status",
            MarshallingArea);
          if ( MarshallingArea == -1073741801
            || (unsigned int)(MarshallingArea + 1073741697) <= 0x22 && _bittest64(&v5, MarshallingArea + 1073741697) )
          {
            ++*((_DWORD *)TxfData + 3);
          }
          else if ( MarshallingArea == -1072037841
                 || MarshallingArea == -1072037845
                 || MarshallingArea == -1073741496
                 || (unsigned int)(MarshallingArea + 1073741811) <= 0x15 && _bittest(&v6, MarshallingArea + 1073741811)
                 || (unsigned int)(MarshallingArea + 1073741667) <= 0x23
                 && _bittest64(&v7, MarshallingArea + 1073741667)
                 || MarshallingArea == -1073741202
                 || MarshallingArea == -2147483626
                 || MarshallingArea == -1073741435 )
          {
            ++*((_DWORD *)TxfData + 4);
          }
          MarshallingArea = TxfHandleRecoveryError((__int64)v39, a1, 4u, MarshallingArea, 0LL);
        }
        if ( MarshallingArea >= 0 )
        {
          v9 = *(_QWORD **)(a1 + 168);
          v35 = v9;
          while ( v9 != (_QWORD *)(a1 + 168) )
          {
            v10 = (__int64)(v9 - 15);
            v32 = v10;
            v9 = (_QWORD *)*v9;
            v35 = v9;
            v11 = *(_DWORD *)(v10 + 16);
            if ( (v11 & 8) != 0 || (v11 & 1) == 0 )
            {
              ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v10 + 24) + 80LL), 1u);
              *(_DWORD *)(v10 + 436) |= 1u;
              ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v10 + 24) + 80LL));
              MarshallingArea = TxfTransMgrAbort(v39, v10);
              IsEnabledDeviceUsage = Feature_4127686969__private_IsEnabledDeviceUsage();
              if ( !IsEnabledDeviceUsage || MarshallingArea >= 0 || !TxfRmInForcedRecovery(a1) )
                TxfDereferenceTransaction(&v32, 0);
              if ( MarshallingArea < 0 && !TxfRmInForcedRecovery(a1) )
              {
                v12 = 3147224;
                v13 = MarshallingArea;
LABEL_108:
                TxfHardErrorFcn((__int64)v39, a1, v13, v12);
                v14 = 0;
                goto LABEL_185;
              }
            }
          }
          TxfProcessTxfVscbDereferencesForEOT(a1);
          KtmResourceManagerObject = TxfCreateKtmResourceManagerObject((__int64)v39, (char *)a1);
          MarshallingArea = KtmResourceManagerObject;
          if ( KtmResourceManagerObject < 0 )
          {
            v12 = 3147245;
            v13 = KtmResourceManagerObject;
            goto LABEL_108;
          }
          ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 160), 1u);
          v14 = 1;
          v16 = *(_QWORD *)(a1 + 152);
          v32 = v16;
          v17 = v16;
          while ( v17 && (*(_DWORD *)(v16 + 16) & 0x2000) != 0 )
          {
            v16 = *(_QWORD *)(v16 + 104);
            v17 = v16;
            v32 = v16;
          }
          while ( v16 )
          {
            if ( !v14 )
              ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 160), 1u);
            v18 = v16;
            v36 = v16;
            v19 = *(_QWORD *)(v16 + 104);
            v16 = v19;
            v32 = v19;
            while ( v19 && (*(_DWORD *)(v16 + 16) & 0x2000) != 0 )
            {
              v16 = *(_QWORD *)(v16 + 104);
              v19 = v16;
              v32 = v16;
            }
            ExReleaseResourceLite(*(PERESOURCE *)(a1 + 160));
            v20 = 1;
            if ( (*(_DWORD *)(v18 + 16) & 0x4001) != 0 && *(_QWORD *)(v18 + 240) )
            {
              if ( (*(_DWORD *)(v18 + 16) & 0x4001) == 0x4001 )
              {
                v20 = 0;
              }
              else
              {
                if ( !TxfRmInForcedRecovery(a1) )
                {
                  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
                    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                    && (v39[4] & 0x100000) == 0 )
                  {
                    WPP_SF_sq_guid_(
                      *((_QWORD *)WPP_GLOBAL_Control + 3),
                      0xAu,
                      (__int64)&WPP_de7e0b2765713e2f126dc676f4714a1a_Traceguids,
                      "TxfRollforwardUndo",
                      a1,
                      a1 + 672);
                  }
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 3222863878LL, 3147361LL);
                  MarshallingArea = -1072103418;
                  goto LABEL_141;
                }
                DbgPrintEx(
                  0x82u,
                  0,
                  "%s:%d -- TxF corruption detected, %s == 0x%x",
                  "TxfRecovery.c",
                  1637,
                  "Status",
                  MarshallingArea);
                if ( MarshallingArea == -1073741801
                  || (v21 = (unsigned int)(MarshallingArea + 1073741697), (unsigned int)v21 <= 0x22)
                  && (v22 = 0x408000001LL, _bittest64(&v22, v21)) )
                {
                  ++*((_DWORD *)TxfData + 3);
                }
                else if ( MarshallingArea == -1072037841
                       || MarshallingArea == -1072037845
                       || MarshallingArea == -1073741496
                       || (unsigned int)(MarshallingArea + 1073741811) <= 0x15
                       && (v23 = 2097219, _bittest(&v23, MarshallingArea + 1073741811))
                       || (unsigned int)(MarshallingArea + 1073741667) <= 0x23
                       && _bittest64(&v7, MarshallingArea + 1073741667)
                       || MarshallingArea == -1073741202
                       || MarshallingArea == -2147483626
                       || MarshallingArea == -1073741435 )
                {
                  ++*((_DWORD *)TxfData + 4);
                }
                v24 = TxfHandleRecoveryError((__int64)v39, a1, 8u, 0xC0190006, v18);
                MarshallingArea = v24;
                if ( v24 < 0 )
                {
                  v25 = 3147374;
                  v26 = v24;
                  goto LABEL_159;
                }
              }
            }
            if ( *(_QWORD *)(v18 + 88) != v18 + 88 )
            {
              if ( !TxfRmInForcedRecovery(a1) )
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal((__int64)v39, 3222863920LL, 3147412LL);
                ExRaiseStatus(-1072103376);
              }
              DbgPrintEx(
                0x82u,
                0,
                "%s:%d -- TxF corruption detected, %s == 0x%x",
                "TxfRecovery.c",
                1687,
                "Status",
                MarshallingArea);
              if ( MarshallingArea == -1073741801
                || (v27 = (unsigned int)(MarshallingArea + 1073741697), (unsigned int)v27 <= 0x22)
                && (v28 = 0x408000001LL, _bittest64(&v28, v27)) )
              {
                ++*((_DWORD *)TxfData + 3);
              }
              else if ( MarshallingArea == -1072037841
                     || MarshallingArea == -1072037845
                     || MarshallingArea == -1073741496
                     || (unsigned int)(MarshallingArea + 1073741811) <= 0x15
                     && (v29 = 2097219, _bittest(&v29, MarshallingArea + 1073741811))
                     || (unsigned int)(MarshallingArea + 1073741667) <= 0x23
                     && _bittest64(&v7, MarshallingArea + 1073741667)
                     || MarshallingArea == -1073741202
                     || MarshallingArea == -2147483626
                     || MarshallingArea == -1073741435 )
              {
                ++*((_DWORD *)TxfData + 4);
              }
              v30 = TxfHandleRecoveryError((__int64)v39, a1, 0x10u, 0xC0190030, v18);
              MarshallingArea = v30;
              if ( v30 < 0 )
              {
                TxfHardErrorFcn((__int64)v39, a1, v30, 0x3006A0u);
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal((__int64)v39, 3222863920LL, 3147425LL);
                ExRaiseStatus(-1072103376);
              }
            }
            if ( v20 )
            {
              ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v18 + 24) + 80LL), 1u);
              *(_DWORD *)(v18 + 436) |= 1u;
              ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v18 + 24) + 80LL));
              MarshallingArea = TxfTransMgrAbort(v39, v18);
              TxfDereferenceTransaction(&v36, 0);
              if ( MarshallingArea < 0 && !TxfRmInForcedRecovery(a1) )
              {
                v25 = 3147464;
                v26 = MarshallingArea;
LABEL_159:
                TxfHardErrorFcn((__int64)v39, a1, v26, v25);
LABEL_141:
                v14 = 0;
                break;
              }
            }
            v14 = 0;
          }
          v5 = 0x408000001LL;
LABEL_185:
          if ( v14 )
            ExReleaseResourceLite(*(PERESOURCE *)(a1 + 160));
          if ( MarshallingArea >= 0 || TxfRmInForcedRecovery(a1) )
          {
            ExAcquireFastMutex(*(PFAST_MUTEX *)(a1 + 472));
            v33[0] = _InterlockedCompareExchange64(
                       (volatile signed __int64 *)(a1 + 464),
                       NtfsLarge0.QuadPart,
                       NtfsLarge0.QuadPart);
            ExReleaseFastMutex(*(PFAST_MUTEX *)(a1 + 472));
            TxfFlushToLsn(a1, v33[0]);
            TxfUpdateHighestFlushedLsn(a1, (const CLFS_LSN *)v33);
            MarshallingArea = TxfActOnAllDirtyFilesInRm((__int64)v39, a1, 6, 0LL, (CLFS_LSN *)v33, 0LL);
            if ( MarshallingArea < 0 && TxfRmInForcedRecovery(a1) )
            {
              DbgPrintEx(
                0x82u,
                0,
                "%s:%d -- TxF corruption detected, %s == 0x%x",
                "TxfRecovery.c",
                1786,
                "Status",
                MarshallingArea);
              if ( MarshallingArea == -1073741801
                || (unsigned int)(MarshallingArea + 1073741697) <= 0x22 && _bittest64(&v5, MarshallingArea + 1073741697) )
              {
                ++*((_DWORD *)TxfData + 3);
              }
              else if ( MarshallingArea == -1072037841
                     || MarshallingArea == -1072037845
                     || MarshallingArea == -1073741496
                     || (unsigned int)(MarshallingArea + 1073741811) <= 0x15
                     && (v31 = 2097219, _bittest(&v31, MarshallingArea + 1073741811))
                     || (unsigned int)(MarshallingArea + 1073741667) <= 0x23
                     && _bittest64(&v7, MarshallingArea + 1073741667)
                     || MarshallingArea == -1073741202
                     || MarshallingArea == -2147483626
                     || MarshallingArea == -1073741435 )
              {
                ++*((_DWORD *)TxfData + 4);
              }
              MarshallingArea = TxfHandleRecoveryError((__int64)v39, a1, 0x20u, MarshallingArea, 0LL);
            }
            if ( MarshallingArea >= 0 )
            {
              *(_DWORD *)(a1 + 128) &= ~4u;
              goto LABEL_211;
            }
            v8 = 3147520;
          }
          else
          {
            v8 = 3147483;
          }
        }
        else
        {
          v8 = 3147152;
        }
      }
      else
      {
        v8 = 3147067;
      }
LABEL_34:
      TxfHardErrorFcn((__int64)v39, a1, MarshallingArea, v8);
LABEL_211:
      v39[3] &= ~0x10000u;
      NtfsCleanupIrpContext((__int64)v39, 0);
      return (unsigned int)MarshallingArea;
    }
    DbgPrintEx(
      0x82u,
      0,
      "%s:%d -- TxF corruption detected, %s == 0x%x",
      "TxfRecovery.c",
      1333,
      "Status",
      MarshallingArea);
    v5 = 0x408000001LL;
    if ( MarshallingArea == -1073741801
      || (unsigned int)(MarshallingArea + 1073741697) <= 0x22 && _bittest64(&v5, MarshallingArea + 1073741697) )
    {
      ++*((_DWORD *)TxfData + 3);
      v6 = 2097219;
      v7 = 0x800000041LL;
      goto LABEL_30;
    }
    if ( MarshallingArea == -1072037841 || MarshallingArea == -1072037845 )
    {
      v6 = 2097219;
    }
    else
    {
      v6 = 2097219;
      if ( MarshallingArea != -1073741496
        && ((unsigned int)(MarshallingArea + 1073741811) > 0x15 || !_bittest(&v6, MarshallingArea + 1073741811)) )
      {
        v7 = 0x800000041LL;
        if ( ((unsigned int)(MarshallingArea + 1073741667) > 0x23 || !_bittest64(&v7, MarshallingArea + 1073741667))
          && MarshallingArea != -1073741202
          && MarshallingArea != -2147483626
          && MarshallingArea != -1073741435 )
        {
          goto LABEL_30;
        }
        goto LABEL_28;
      }
    }
    v7 = 0x800000041LL;
LABEL_28:
    ++*((_DWORD *)TxfData + 4);
LABEL_30:
    MarshallingArea = TxfHandleRecoveryError((__int64)v39, a1, 1u, MarshallingArea, 0LL);
    goto LABEL_32;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 1075380276LL, 3147023LL);
  return 1075380276LL;
}
