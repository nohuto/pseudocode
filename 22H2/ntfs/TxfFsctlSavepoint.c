/*
 * XREFs of TxfFsctlSavepoint @ 0x1C025ED84
 * Callers:
 *     TxfFsctl @ 0x1C016FC5C (TxfFsctl.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C0010144 (NtfsPurgeFileRecordCache.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfReferenceTransaction @ 0x1C0173138 (TxfReferenceTransaction.c)
 *     TxfDereferenceTransaction @ 0x1C0197EF4 (TxfDereferenceTransaction.c)
 *     TxfClearAllSavepoints @ 0x1C026858C (TxfClearAllSavepoints.c)
 *     TxfClearSavepoint @ 0x1C02686E4 (TxfClearSavepoint.c)
 *     TxfRollbackToSavepoint @ 0x1C0275A20 (TxfRollbackToSavepoint.c)
 *     TxfSetSavepoint @ 0x1C027632C (TxfSetSavepoint.c)
 */

__int64 __fastcall TxfFsctlSavepoint(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int128 *a4,
        unsigned int a5,
        int *a6,
        _DWORD *a7)
{
  __int128 *v7; // rdi
  __int64 v10; // r12
  int *v11; // r15
  int *v12; // rsi
  unsigned int v13; // ebx
  __int64 v14; // r8
  unsigned int v15; // eax
  PVOID Object; // [rsp+58h] [rbp-40h] BYREF
  int *v18; // [rsp+60h] [rbp-38h]
  __int64 v19; // [rsp+68h] [rbp-30h] BYREF
  __int128 v20; // [rsp+70h] [rbp-28h] BYREF
  __int64 v21; // [rsp+A8h] [rbp+10h] BYREF

  v7 = a4;
  v10 = *(_QWORD *)(a2 + 312);
  Object = 0LL;
  v21 = 0LL;
  v20 = 0LL;
  v11 = 0LL;
  v18 = 0LL;
  if ( !a4 || (v12 = a6, a4 != (__int128 *)a6) )
  {
    v13 = -1073741811;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_34;
    v14 = 2693221LL;
    goto LABEL_33;
  }
  if ( IoIs32bitProcess(*(PIRP *)(a1 + 104)) )
  {
    if ( a3 >= 0xC && a5 >= 0xC )
    {
      v11 = v12;
      v18 = v12;
      *(_QWORD *)&v20 = *(int *)v7;
      *((_QWORD *)&v20 + 1) = *(_QWORD *)((char *)v7 + 4);
      v7 = &v20;
      v12 = (int *)&v20;
      a6 = (int *)&v20;
      goto LABEL_11;
    }
    v13 = -1073741811;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_34;
    v14 = 2693236LL;
LABEL_33:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v14);
    goto LABEL_34;
  }
  if ( a3 < 0x10 || a5 < 0x10 )
  {
    v13 = -1073741811;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_34;
    v14 = 2693268LL;
    goto LABEL_33;
  }
LABEL_11:
  v13 = ObReferenceObjectByHandle(*(HANDLE *)v7, 0, (POBJECT_TYPE)TmTransactionObjectType, 1, &Object, 0LL);
  if ( v13 )
    goto LABEL_34;
  v13 = TxfReferenceTransaction(0LL, v10, 0LL, (__int64)Object, 1, 0, 1, 1, (__int64)&v21);
  if ( v13 )
    goto LABEL_34;
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v21 + 24) + 80LL), 1u);
  ++*(_DWORD *)(v21 + 4);
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v21 + 24) + 80LL));
  v19 = v21;
  TxfDereferenceTransaction(&v19, 1);
  switch ( *((_DWORD *)v7 + 2) )
  {
    case 1:
      v15 = TxfSetSavepoint(v21, v12 + 3);
      break;
    case 2:
      NtfsPurgeFileRecordCache(a1);
      *(_DWORD *)(a1 + 4) |= 0x200u;
      v15 = TxfRollbackToSavepoint(v21, *((unsigned int *)v7 + 3));
      *(_DWORD *)(a1 + 4) &= ~0x200u;
      break;
    case 4:
      v15 = TxfClearSavepoint(v21);
      break;
    case 0x10:
      v15 = TxfClearAllSavepoints(v21);
      break;
    default:
      v13 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 2693359LL);
      v12 = a6;
      v11 = v18;
      goto LABEL_25;
  }
  v13 = v15;
LABEL_25:
  if ( !v13 )
  {
    if ( IoIs32bitProcess(*(PIRP *)(a1 + 104)) )
    {
      v11[2] = v12[3];
      *a7 = 12;
    }
    else
    {
      *a7 = 16;
    }
  }
LABEL_34:
  if ( v21 )
    TxfDereferenceTransaction(&v21, 0);
  if ( Object )
    ObfDereferenceObject(Object);
  return v13;
}
