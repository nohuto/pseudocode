/*
 * XREFs of NtfsUpdateBackingFileObject @ 0x1C011397C
 * Callers:
 *     NtfsCachedRead @ 0x1C0010D18 (NtfsCachedRead.c)
 *     NtfsCommonWrite @ 0x1C001B570 (NtfsCommonWrite.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C011328C (NtfsCreateInternalAttributeStream.c)
 * Callees:
 *     TxfGetWriteLockTransaction @ 0x1C002DC70 (TxfGetWriteLockTransaction.c)
 */

__int64 __fastcall NtfsUpdateBackingFileObject(
        _FILE_OBJECT *NewFileObject,
        FSRTL_CHANGE_BACKING_TYPE ChangeBackingType)
{
  __int64 v2; // rdi
  NTSTATUS v5; // esi
  PVOID TransactionObject; // rbp
  PTXN_PARAMETER_BLOCK TransactionParameterBlock; // rax
  __int64 v8; // rax
  __int64 v9; // rbx
  __int64 v11; // rcx
  __int64 v12; // rcx
  int v13; // eax
  unsigned int v14; // eax
  __int64 v15; // rcx
  __int64 v16; // rax

  v2 = *((_QWORD *)NewFileObject + 3);
  v5 = 0;
  TransactionObject = 0LL;
  TransactionParameterBlock = IoGetTransactionParameterBlock(NewFileObject);
  if ( TransactionParameterBlock )
  {
    TransactionObject = TransactionParameterBlock->TransactionObject;
    if ( TransactionObject )
    {
      if ( TransactionObject != (PVOID)TxfGetWriteLockTransaction(v2)
        || *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 512) + 64LL) + 144LL) >= 2u )
      {
        return (unsigned int)v5;
      }
      goto LABEL_10;
    }
  }
  v8 = *(_QWORD *)(v2 + 512);
  v9 = 0LL;
  if ( !v8 )
    goto LABEL_3;
  v11 = *(_QWORD *)(v8 + 64);
  if ( !*(_QWORD *)(v11 + 24) )
    goto LABEL_3;
  ExAcquireResourceSharedLite(*(PERESOURCE *)(v11 + 136), 1u);
  v15 = *(_QWORD *)(*(_QWORD *)(v2 + 512) + 64LL);
  v16 = *(_QWORD *)(v15 + 24);
  if ( v16 )
    v9 = *(_QWORD *)(v16 + 232);
  ExReleaseResourceLite(*(PERESOURCE *)(v15 + 136));
  if ( !v9 )
  {
LABEL_3:
    if ( (*(_DWORD *)(*(_QWORD *)(v2 + 272) + 68LL) & 2) != 0 )
    {
LABEL_10:
      if ( !**((_QWORD **)NewFileObject + 5) )
        goto LABEL_15;
      v5 = FsRtlChangeBackingFileObject(0LL, NewFileObject, ChangeBackingType, 0);
      if ( v5 >= 0 )
      {
        if ( ChangeBackingType == ChangeSharedCacheMap )
          v5 = FsRtlChangeBackingFileObject(0LL, NewFileObject, ChangeDataControlArea, 0);
        if ( v5 >= 0 )
        {
LABEL_15:
          v12 = *(_QWORD *)(v2 + 272);
          v13 = *(_DWORD *)(v12 + 68);
          if ( TransactionObject )
            v14 = v13 | 2;
          else
            v14 = v13 & 0xFFFFFFFD;
          *(_DWORD *)(v12 + 68) = v14;
        }
      }
    }
  }
  return (unsigned int)v5;
}
