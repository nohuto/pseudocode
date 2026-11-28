/*
 * XREFs of TxfTransMgrSearchAddTrans @ 0x1C01980F4
 * Callers:
 *     NtfsPreRequestProcessingExtend @ 0x1C0009990 (NtfsPreRequestProcessingExtend.c)
 *     TxfKtmNotification @ 0x1C002B690 (TxfKtmNotification.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00E1F10 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsUpdateFileNameInParent @ 0x1C00E3E10 (NtfsUpdateFileNameInParent.c)
 *     TxfDeleteTxfFo @ 0x1C016D208 (TxfDeleteTxfFo.c)
 *     TxfReferenceTransaction @ 0x1C0173138 (TxfReferenceTransaction.c)
 *     TxfReferenceTransactionForCreate @ 0x1C0176B30 (TxfReferenceTransactionForCreate.c)
 *     TxfGetImplicitTrans @ 0x1C017CAB8 (TxfGetImplicitTrans.c)
 *     TxfSetupImplicitTransaction @ 0x1C0197D30 (TxfSetupImplicitTransaction.c)
 *     TxfActOnAllDirtyFilesInRm @ 0x1C01A3194 (TxfActOnAllDirtyFilesInRm.c)
 *     TxfRollforwardRedo @ 0x1C01ACD28 (TxfRollforwardRedo.c)
 *     TxfProcessTransactionSummaryRecord @ 0x1C0262434 (TxfProcessTransactionSummaryRecord.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfGetTransactionRequest @ 0x1C002D134 (TxfGetTransactionRequest.c)
 *     TxfWaitForEnlistmentCompletion @ 0x1C005CC50 (TxfWaitForEnlistmentCompletion.c)
 *     TxfTransFreeze @ 0x1C0169ACC (TxfTransFreeze.c)
 *     TxfRemoveTransactionFromList @ 0x1C0169BD8 (TxfRemoveTransactionFromList.c)
 *     TxfDeleteTxfRmcb @ 0x1C017929C (TxfDeleteTxfRmcb.c)
 *     TxfDereferenceTransaction @ 0x1C0197EF4 (TxfDereferenceTransaction.c)
 *     TxfTransAllocate @ 0x1C0198B68 (TxfTransAllocate.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C01A1750 (TxfSearchAddTxfFcbCleanupList.c)
 */

__int64 __fastcall TxfTransMgrSearchAddTrans(__int64 a1, GUID *a2, void *a3, char a4, __int64 a5, GUID **a6)
{
  GUID *v8; // r9
  __int64 v10; // r15
  GUID **v11; // rsi
  struct _ERESOURCE *v12; // rcx
  char v13; // di
  __int64 v14; // rdx
  GUID *v15; // rdi
  char *v16; // rsi
  __int64 v17; // rdi
  __int64 v18; // r8
  volatile signed __int32 *v19; // rdi
  PVOID *v20; // rsi
  HANDLE *v21; // r12
  _DWORD *v22; // r15
  struct _KEVENT *v23; // rcx
  GUID *v24; // rsi
  signed __int64 v25; // rcx
  char **v26; // rdi
  __int64 v27; // rax
  _DWORD *v28; // rdi
  _QWORD *v29; // rdi
  __int64 v30; // rax
  __int64 v31; // r8
  PVOID v32; // rdi
  __int64 result; // rax
  int TransactionRequest; // [rsp+50h] [rbp-98h]
  PVOID EnlistmentKey; // [rsp+58h] [rbp-90h] BYREF
  char v36; // [rsp+60h] [rbp-88h]
  __int64 v37[2]; // [rsp+68h] [rbp-80h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+78h] [rbp-70h] BYREF
  char v39; // [rsp+F0h] [rbp+8h] BYREF
  GUID *v40; // [rsp+F8h] [rbp+10h]
  char v41; // [rsp+108h] [rbp+20h] BYREF

  v40 = a2;
  v8 = a2;
  TransactionRequest = 0;
  EnlistmentKey = 0LL;
  v39 = 0;
  v41 = 0;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  v10 = a1 + 144;
  v37[1] = a1 + 144;
  v11 = a6;
  *a6 = 0LL;
  do
  {
    if ( !v39 )
    {
      v12 = *(struct _ERESOURCE **)(v10 + 16);
      if ( (a4 & 2) != 0 )
        ExAcquireResourceExclusiveLite(v12, 1u);
      else
        ExAcquireResourceSharedLite(v12, 1u);
      v39 = 1;
      v8 = v40;
    }
    if ( (a4 & 0xC) == 0
      && _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 132), 4, 4) != 1
      && _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 132), 4, 4) != 2 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v18 = 3213731LL;
LABEL_43:
        NtfsStatusTraceAndDebugInternal(0LL, 3222863877LL, v18);
      }
LABEL_44:
      TransactionRequest = -1072103419;
      goto LABEL_113;
    }
    if ( (*(_DWORD *)(a1 + 136) & 0x1000) != 0
      && _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 132), 4, 4) == 2
      && (a4 & 4) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3222929452LL, 3213744LL);
      TransactionRequest = -1072037844;
      goto LABEL_113;
    }
    if ( (*(_DWORD *)(a1 + 136) & 0xA00000) != 0
      && _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 132), 4, 4) == 2
      && (a4 & 4) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 3213760LL);
      TransactionRequest = -1073741670;
      goto LABEL_113;
    }
    v13 = 0;
    v36 = 0;
    if ( a3 || v8 || (a4 & 8) == 0 )
    {
      v14 = *(_QWORD *)(v10 + 8);
      EnlistmentKey = (PVOID)v14;
      while ( v14 )
      {
        if ( ((*((_DWORD *)EnlistmentKey + 4) & 0x2000) == 0 || (a4 & 0x40) != 0)
          && (a3 && *((void **)EnlistmentKey + 29) == a3
           || v8 && RtlCompareMemory(v8, (const void *)(v14 + 256), 0x10uLL) == 16) )
        {
          v36 = 1;
          goto LABEL_18;
        }
        v14 = *((_QWORD *)EnlistmentKey + 13);
        EnlistmentKey = (PVOID)v14;
        v8 = v40;
      }
    }
    else if ( *(_QWORD *)(a1 + 696) )
    {
      EnlistmentKey = *(PVOID *)(a1 + 696);
      v13 = 1;
      v36 = 1;
    }
    if ( v13 )
    {
LABEL_18:
      v15 = (GUID *)EnlistmentKey;
      v16 = (char *)EnlistmentKey + 24;
      ExAcquireResourceExclusiveLite((PERESOURCE)(*((_QWORD *)EnlistmentKey + 3) + 80LL), 1u);
      v41 = 1;
      if ( (v15[1].Data1 & 0x20000) != 0 )
      {
        TransactionRequest = TxfWaitForEnlistmentCompletion(a5, (__int64)v15, &v41, v10, &v39);
        EnlistmentKey = 0LL;
        if ( TransactionRequest >= 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221226029LL, 3213880LL);
          TransactionRequest = -1073741267;
        }
        goto LABEL_25;
      }
      TransactionRequest = TxfGetTransactionRequest((__int64)v15, (a4 & 5) != 0, (a4 & 0x10) != 0);
      if ( TransactionRequest >= 0 )
        *a6 = v15;
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)v16 + 80LL));
      v41 = 0;
      v11 = a6;
LABEL_22:
      if ( (a4 & 0x20) != 0 && (!EnlistmentKey || !*((_QWORD *)EnlistmentKey + 30)) && a3 && a5 )
      {
        v17 = TxfSearchAddTxfFcbCleanupList(*(_QWORD *)(a5 + 136), 0, 5, 0, 1);
        *(_DWORD *)(v17 + 16) |= 0x10000u;
        if ( *v11 )
        {
          *v11 = 0LL;
          if ( (a4 & 0x10) != 0 )
            TxfDereferenceTransaction((__int64 *)&EnlistmentKey, 1);
        }
        *(_QWORD *)(v17 + 24) = 0LL;
        *(_QWORD *)(v17 + 32) = a1;
        _InterlockedAdd((volatile signed __int32 *)(a1 + 64), 1u);
        _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(v17 + 32) + 48LL), 1u);
        ObfReferenceObject(a3);
        *(_QWORD *)(v17 + 40) = a3;
        ExRaiseStatus(-1073741608);
      }
      if ( !EnlistmentKey )
      {
        v24 = (GUID *)TxfTransAllocate();
        EnlistmentKey = v24;
        *a6 = v24;
        if ( (a4 & 1) != 0 )
        {
          _InterlockedOr((volatile signed __int32 *)&v24[1], 0x62u);
          v24 = (GUID *)EnlistmentKey;
        }
        if ( v40 )
          v24[16] = *v40;
        else
          TmGetTransactionId((PKTRANSACTION)a3, v24 + 16);
        if ( a3 )
        {
          ObfReferenceObject(a3);
          *(_QWORD *)v24[14].Data4 = a3;
        }
        _InterlockedOr((volatile signed __int32 *)&v24[1], 0x2000000u);
        if ( a1 != *(_QWORD *)(*(_QWORD *)(a1 + 16) + 6296LL) && (*(_DWORD *)(a1 + 128) & 0x10) != 0 )
          _InterlockedOr((volatile signed __int32 *)&v24[1], 0x1000000u);
        v25 = _InterlockedIncrement64((volatile signed __int64 *)(a1 + 224));
        *((_QWORD *)EnlistmentKey + 38) = v25;
        _InterlockedAdd((volatile signed __int32 *)(a1 + 64), 1u);
        _InterlockedAdd((volatile signed __int32 *)(a1 + 40), 1u);
        v26 = (char **)EnlistmentKey;
        v27 = *((_QWORD *)EnlistmentKey + 26);
        if ( v27 )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v27 + 40));
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)v26[26] + 16, 0xFFFFFFFF) == 1 )
            TxfDeleteTxfRmcb(v26[26]);
        }
        v26[26] = (char *)a1;
        v28 = EnlistmentKey;
        *((_WORD *)EnlistmentKey + 4) = 1;
        v28[1] = 1;
        if ( (a4 & 1) != 0 )
          v28[1] = 2;
        v29 = EnlistmentKey;
        *((_QWORD *)EnlistmentKey + 5) = CLFS_LSN_NULL_EXT;
        v29[6] = CLFS_LSN_NULL_EXT;
        v29[4] = CLFS_LSN_NULL_EXT;
        v29[8] = CLFS_LSN_NULL_EXT;
        v29[37] = CLFS_LSN_NULL_EXT;
        v29[48] = CLFS_LSN_NULL_EXT;
        v29[9] = CLFS_LSN_NULL_EXT;
        v29[23] = v29 + 22;
        v29[22] = v29 + 22;
        v29[41] = v29 + 40;
        v29[40] = v29 + 40;
        if ( (*(_DWORD *)(a1 + 136) & 0x400000) != 0 )
        {
          TxfTransFreeze((__int64)v29, 68);
          _InterlockedOr((volatile signed __int32 *)&v24[1], 0x10000000u);
        }
        v10 = a1 + 144;
        v30 = *(_QWORD *)(a1 + 152);
        if ( v30 )
        {
          v32 = EnlistmentKey;
          *((_QWORD *)EnlistmentKey + 13) = v30;
          *(_QWORD *)(*(_QWORD *)(a1 + 152) + 112LL) = v32;
        }
        *(_QWORD *)(a1 + 152) = EnlistmentKey;
      }
      if ( (a4 & 0x20) == 0 )
        goto LABEL_25;
      v19 = (volatile signed __int32 *)EnlistmentKey;
      v20 = (PVOID *)((char *)EnlistmentKey + 240);
      if ( *((_QWORD *)EnlistmentKey + 30) )
        goto LABEL_25;
      ExAcquireResourceExclusiveLite((PERESOURCE)(*((_QWORD *)EnlistmentKey + 3) + 80LL), 1u);
      v41 = 1;
      ExReleaseResourceLite(*(PERESOURCE *)(v10 + 16));
      v39 = 0;
      _InterlockedOr(v19 + 4, 0x20000u);
      ExReleaseResourceLite((PERESOURCE)(*((_QWORD *)v19 + 3) + 80LL));
      v41 = 0;
      ObjectAttributes.Length = 48;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.Attributes = 512;
      ObjectAttributes.ObjectName = 0LL;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      v21 = (HANDLE *)((char *)EnlistmentKey + 248);
      TransactionRequest = TmCreateEnlistment(
                             (PHANDLE)EnlistmentKey + 31,
                             0,
                             0xF001Fu,
                             &ObjectAttributes,
                             *(PRKRESOURCEMANAGER *)(a1 + 648),
                             (PKTRANSACTION)a3,
                             0,
                             0x20Eu,
                             EnlistmentKey);
      ExAcquireResourceExclusiveLite((PERESOURCE)(*((_QWORD *)v19 + 3) + 80LL), 1u);
      v41 = 1;
      _InterlockedAnd(v19 + 4, 0xFFFDFFFF);
      v22 = EnlistmentKey;
      v23 = (struct _KEVENT *)*((_QWORD *)EnlistmentKey + 49);
      if ( v23 )
        KeSetEvent(v23, 0, 0);
      if ( TransactionRequest >= 0 )
      {
        TransactionRequest = ObReferenceObjectByHandle(*v21, 0, (POBJECT_TYPE)TmEnlistmentObjectType, 0, v20, 0LL);
        ++v22[1];
        if ( (v19[4] & 0x200) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 29LL, 3214357LL);
          TransactionRequest = 29;
        }
        *((_QWORD *)EnlistmentKey + 47) = MEMORY[0xFFFFF78000000014];
        ExReleaseResourceLite((PERESOURCE)(*((_QWORD *)v19 + 3) + 80LL));
        v41 = 0;
LABEL_25:
        v11 = a6;
        goto LABEL_113;
      }
      _InterlockedOr(v19 + 4, 2u);
      if ( (v19[4] & 0x200) != 0 )
      {
        v37[0] = (__int64)EnlistmentKey;
        TxfDereferenceTransaction(v37, 1);
      }
      ExReleaseResourceLite((PERESOURCE)(*((_QWORD *)v19 + 3) + 80LL));
      v41 = 0;
      TxfRemoveTransactionFromList((__int64)EnlistmentKey);
      v11 = a6;
      *a6 = 0LL;
      TxfDereferenceTransaction((__int64 *)&EnlistmentKey, 1);
      goto LABEL_113;
    }
    if ( (a4 & 2) != 0 )
    {
      if ( (a4 & 9) == 0 && !TmIsTransactionActive((PKTRANSACTION)a3) )
      {
        if ( !NtfsStatusDebugFlags )
        {
LABEL_70:
          TransactionRequest = -1072103421;
          goto LABEL_113;
        }
        v31 = 3213961LL;
LABEL_69:
        NtfsStatusTraceAndDebugInternal(0LL, 3222863875LL, v31);
        goto LABEL_70;
      }
      if ( (a4 & 1) == 0 && _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 132), 4, 4) != 2 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v18 = 3213974LL;
          goto LABEL_43;
        }
        goto LABEL_44;
      }
      goto LABEL_22;
    }
    if ( a3 && !TmIsTransactionActive((PKTRANSACTION)a3) )
    {
      if ( !NtfsStatusDebugFlags )
        goto LABEL_70;
      v31 = 3213927LL;
      goto LABEL_69;
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3222863969LL, 3213931LL);
    TransactionRequest = -1072103327;
LABEL_113:
    v10 = a1 + 144;
    if ( v39 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(a1 + 160));
      v39 = 0;
    }
    if ( v41 )
      ExReleaseResourceLite((PERESOURCE)(*((_QWORD *)EnlistmentKey + 3) + 80LL));
    result = (unsigned int)TransactionRequest;
    v8 = v40;
  }
  while ( TransactionRequest == -1073741267 );
  return result;
}
