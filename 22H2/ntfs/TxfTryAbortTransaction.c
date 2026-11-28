/*
 * XREFs of TxfTryAbortTransaction @ 0x1C005635C
 * Callers:
 *     NtfsPreRequestProcessingExtend @ 0x1C0009990 (NtfsPreRequestProcessingExtend.c)
 *     TxfAdvanceBaseLsn @ 0x1C005B614 (TxfAdvanceBaseLsn.c)
 *     TxfFsctlModifyRm @ 0x1C01700E8 (TxfFsctlModifyRm.c)
 *     TxfProcessDeferredAbortQueue @ 0x1C019E708 (TxfProcessDeferredAbortQueue.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C0010144 (NtfsPurgeFileRecordCache.c)
 *     WPP_SF_sq_guid_q_guid_ @ 0x1C0056E4C (WPP_SF_sq_guid_q_guid_.c)
 *     TxfDereferenceTransaction @ 0x1C0197EF4 (TxfDereferenceTransaction.c)
 *     TxfTransMgrAbort @ 0x1C02781B8 (TxfTransMgrAbort.c)
 */

__int64 __fastcall TxfTryAbortTransaction(__int64 a1, __int64 a2, __int64 *a3, char a4, char a5)
{
  void *v5; // r13
  char v6; // r12
  unsigned __int32 v7; // r15d
  __int64 *v9; // rbx
  __int64 *i; // rbx
  _QWORD *v14; // rax
  __int64 v15; // rdx
  _QWORD *v16; // rcx
  _QWORD *v17; // rcx
  struct _KMUTANT *v18; // rcx
  __int64 *v19; // rcx
  __int64 *v20; // rdx
  __int64 **v21; // rax
  __int64 **v22; // rax
  int v23; // r14d
  bool v24; // r14
  __int64 v25; // rcx
  _QWORD *v26; // rdx
  _QWORD *v27; // rax
  struct _KMUTANT *v28; // rcx
  void *v29; // rcx
  __int64 *v30; // rcx
  _QWORD *v31; // rax
  bool v32; // zf
  __int128 v33; // [rsp+48h] [rbp-18h] BYREF
  __int64 *v34; // [rsp+B0h] [rbp+50h] BYREF
  char v35; // [rsp+B8h] [rbp+58h]

  v34 = a3;
  v5 = 0LL;
  v6 = 0;
  v7 = 0;
  v35 = 0;
  v9 = a3;
  v33 = 0LL;
  if ( a3 )
  {
    if ( a4 )
      goto LABEL_6;
    ExAcquireResourceExclusiveLite((PERESOURCE)(a3[3] + 80), 1u);
  }
  if ( !a4 )
    KeWaitForSingleObject(*(PVOID *)(a2 + 216), Executive, 0, 0, 0LL);
LABEL_6:
  if ( a5 && (*(_DWORD *)(a2 + 136) & 0x100000) != 0 || !v9 && *(_QWORD *)(a2 + 192) == a2 + 192 )
  {
    KeReleaseMutex(*(PRKMUTEX *)(a2 + 216), 0);
    if ( v9 )
    {
      if ( !a4 )
        ExReleaseResourceLite((PERESOURCE)(v9[3] + 80));
    }
    return 0LL;
  }
  ++*(_WORD *)(a2 + 124);
  if ( !v9 )
  {
    for ( i = *(__int64 **)(a2 + 192); (*((_DWORD *)i + 5) & 2) != 0; i = (__int64 *)*i )
      ;
    v9 = i - 52;
    v34 = v9;
  }
  if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v9[3] + 80)) )
  {
    *((_QWORD *)&v33 + 1) = &v33;
    *(_QWORD *)&v33 = &v33;
    v14 = v9 + 52;
    v15 = v9[52];
    if ( *(__int64 **)(v15 + 8) != v9 + 52 )
      goto LABEL_60;
    v16 = (_QWORD *)v9[53];
    if ( (_QWORD *)*v16 != v14 )
      goto LABEL_60;
    *v16 = v15;
    *(_QWORD *)(v15 + 8) = v16;
    v17 = (_QWORD *)*((_QWORD *)&v33 + 1);
    if ( **((__int128 ***)&v33 + 1) != &v33 )
      goto LABEL_60;
    v9[53] = *((_QWORD *)&v33 + 1);
    *v14 = &v33;
    v6 = 1;
    *v17 = v14;
    *((_QWORD *)&v33 + 1) = v9 + 52;
    v9[55] = (__int64)&v33;
    v18 = *(struct _KMUTANT **)(a2 + 216);
    --*(_DWORD *)(a2 + 208);
    KeReleaseMutex(v18, 0);
    ExAcquireResourceExclusiveLite((PERESOURCE)(v9[3] + 80), 1u);
  }
  if ( (v9[2] & 0x2000) == 0 && (*((_DWORD *)v9 + 109) & 1) == 0 )
  {
    v5 = (void *)v9[30];
    v35 = 1;
    ObfReferenceObject(v5);
  }
  if ( !v6 )
  {
    if ( (v9[2] & 0x80000) == 0 || (v19 = v9 + 52, (__int64 *)*v19 == v19) || v9[55] != a2 + 192 )
    {
LABEL_35:
      KeReleaseMutex(*(PRKMUTEX *)(a2 + 216), 0);
      if ( !v6 )
        ++*((_DWORD *)v9 + 1);
      goto LABEL_37;
    }
    *((_QWORD *)&v33 + 1) = &v33;
    *(_QWORD *)&v33 = &v33;
    v20 = (__int64 *)*v19;
    if ( *(__int64 **)(*v19 + 8) == v19 )
    {
      v21 = (__int64 **)v9[53];
      if ( *v21 == v19 )
      {
        *v21 = v20;
        v20[1] = (__int64)v21;
        v22 = (__int64 **)*((_QWORD *)&v33 + 1);
        if ( **((__int128 ***)&v33 + 1) == &v33 )
        {
          v9[53] = *((_QWORD *)&v33 + 1);
          *v19 = (__int64)&v33;
          v6 = 1;
          *v22 = v19;
          *((_QWORD *)&v33 + 1) = v9 + 52;
          v9[55] = (__int64)&v33;
          --*(_DWORD *)(a2 + 208);
          goto LABEL_35;
        }
      }
    }
LABEL_60:
    __fastfail(3u);
  }
LABEL_37:
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
  {
    WPP_SF_sq_guid_q_guid_(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      12,
      (unsigned int)&WPP_fcea797dbc9b31d36c3117f5ae0db618_Traceguids,
      (unsigned int)"TxfTryAbortTransaction",
      a2,
      a2 + 672,
      (char)v9,
      (__int64)(v9 + 32));
  }
  ExReleaseResourceLite((PERESOURCE)(v9[3] + 80));
  if ( a1 )
  {
    v23 = *(_DWORD *)(a1 + 4);
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    v24 = (v23 & 0x200) != 0;
  }
  else
  {
    v24 = 0;
  }
  if ( v35 )
  {
    v7 = TmRollbackEnlistment((PKENLISTMENT)v5, 0LL);
    ObfDereferenceObject(v5);
  }
  if ( a1 )
    *(_DWORD *)(a1 + 4) &= ~0x200u;
  if ( (v9[2] & 0x2000) != 0 || v7 == -1072103405 )
  {
    if ( (v9[2] & 0x2000) != 0 )
      v7 = 0;
  }
  else
  {
    v7 = TxfTransMgrAbort(a1, v9);
  }
  if ( a1 )
  {
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
  }
  if ( !v6 )
    goto LABEL_65;
  if ( !v7 )
  {
    v29 = (void *)_InterlockedExchange64(v9 + 31, 0LL);
    if ( v29 )
      ZwClose(v29);
    v30 = v34;
    v31 = v34 + 52;
    v34[53] = (__int64)(v34 + 52);
    *v31 = v31;
    v30[55] = 0LL;
LABEL_65:
    TxfDereferenceTransaction(&v34, 0LL);
    goto LABEL_66;
  }
  ExAcquireResourceExclusiveLite((PERESOURCE)(v9[3] + 80), 1u);
  KeWaitForSingleObject(*(PVOID *)(a2 + 216), Executive, 0, 0, 0LL);
  *((_DWORD *)v9 + 109) += 4;
  v25 = a2 + 192;
  v26 = *(_QWORD **)(a2 + 200);
  v27 = v9 + 52;
  if ( *v26 != a2 + 192 )
    goto LABEL_60;
  v9[53] = (__int64)v26;
  *v27 = v25;
  *v26 = v27;
  *(_QWORD *)(a2 + 200) = v27;
  v9[55] = v25;
  v28 = *(struct _KMUTANT **)(a2 + 216);
  ++*(_DWORD *)(a2 + 208);
  KeReleaseMutex(v28, 0);
  ExReleaseResourceLite((PERESOURCE)(v9[3] + 80));
LABEL_66:
  if ( a1 && !v24 )
    *(_DWORD *)(a1 + 4) &= ~0x200u;
  KeWaitForSingleObject(*(PVOID *)(a2 + 216), Executive, 0, 0, 0LL);
  v32 = (*(_WORD *)(a2 + 124))-- == 1;
  if ( v32 && (*(_DWORD *)(a2 + 136) & 0x100000) != 0 )
    KeSetEvent((PRKEVENT)(*(_QWORD *)(a2 + 24) + 24LL), 0, 0);
  KeReleaseMutex(*(PRKMUTEX *)(a2 + 216), 0);
  return v7;
}
