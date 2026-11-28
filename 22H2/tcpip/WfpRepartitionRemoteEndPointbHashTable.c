/*
 * XREFs of WfpRepartitionRemoteEndPointbHashTable @ 0x1C0134F78
 * Callers:
 *     WfpAlePartitionProcessorAddHandler @ 0x1C0134C2C (WfpAlePartitionProcessorAddHandler.c)
 * Callees:
 *     <none>
 */

void __fastcall WfpRepartitionRemoteEndPointbHashTable(unsigned int a1)
{
  unsigned __int64 v2; // rsi
  __int64 v3; // rdi
  unsigned __int64 v4; // rbp
  _LIST_ENTRY **p_Blink; // rcx
  _LIST_ENTRY *Blink; // rdx
  _LIST_ENTRY *v7; // rax
  char *v8; // rdx
  char **v9; // rax
  ULONG_PTR Signature; // rbp
  _LIST_ENTRY *p_Linkage; // rax
  _LIST_ENTRY *Flink; // rcx
  _LIST_ENTRY *v13; // rdx
  __int64 v14; // rdi
  _LIST_ENTRY *v15; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v16; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+38h] [rbp-30h] BYREF

  v2 = (unsigned __int64)a1 << 7;
  memset(&Enumerator, 0, sizeof(Enumerator));
  memset(&LockHandle, 0, sizeof(LockHandle));
  RtlInitEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)((char *)pRemoteEndpointTable + v2 + 72), &Enumerator);
  while ( 1 )
  {
    v16 = RtlEnumerateEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)((char *)pRemoteEndpointTable + v2 + 72), &Enumerator);
    if ( !v16 )
      break;
    v3 = (unsigned int)LOWORD(v16->Signature) & *((_DWORD *)pRemoteEndpointTable + 2);
    if ( (_DWORD)v3 != a1 )
    {
      RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)((char *)pRemoteEndpointTable + v2 + 72), v16, 0LL);
      v4 = (unsigned __int64)(unsigned int)v3 << 7;
      RtlInsertEntryHashTable(
        (PRTL_DYNAMIC_HASH_TABLE)((char *)pRemoteEndpointTable + v4 + 72),
        v16,
        v16->Signature,
        0LL);
      p_Blink = &v16[-3].Linkage.Blink;
      Blink = v16[-3].Linkage.Blink;
      if ( (_LIST_ENTRY **)Blink->Blink != &v16[-3].Linkage.Blink )
        goto LABEL_14;
      v7 = p_Blink[1];
      if ( (_LIST_ENTRY **)v7->Flink != p_Blink )
        goto LABEL_14;
      v7->Flink = Blink;
      Blink->Blink = v7;
      v8 = (char *)pRemoteEndpointTable + v4 + 112;
      v9 = (char **)*((_QWORD *)v8 + 1);
      if ( *v9 != v8 )
        goto LABEL_14;
      *p_Blink = (_LIST_ENTRY *)v8;
      p_Blink[1] = (_LIST_ENTRY *)v9;
      *v9 = (char *)p_Blink;
      *((_QWORD *)v8 + 1) = p_Blink;
      Signature = v16[-4].Signature;
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)Signature, &LockHandle);
      while ( *(_DWORD *)(Signature + 8) )
        ;
      p_Linkage = &v16[1].Linkage;
      Flink = v16[1].Linkage.Flink;
      if ( (PRTL_DYNAMIC_HASH_TABLE_ENTRY)Flink->Blink != &v16[1]
        || (v13 = v16[1].Linkage.Blink, v13->Flink != p_Linkage)
        || (v13->Flink = Flink,
            Flink->Blink = v13,
            v14 = *(_QWORD *)(Signature + 560) + 16 * v3,
            v15 = *(_LIST_ENTRY **)(v14 + 8),
            v15->Flink != (_LIST_ENTRY *)v14) )
      {
LABEL_14:
        __fastfail(3u);
      }
      v16[1].Linkage.Blink = v15;
      p_Linkage->Flink = (_LIST_ENTRY *)v14;
      v15->Flink = p_Linkage;
      *(_QWORD *)(v14 + 8) = p_Linkage;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
  }
  RtlEndEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)((char *)pRemoteEndpointTable + v2 + 72), &Enumerator);
}
