/*
 * XREFs of UdpSendMessagesDatagramsComplete @ 0x1C0077760
 * Callers:
 *     <none>
 * Callees:
 *     NetioRestoreNetBuffer @ 0x1C0077990 (NetioRestoreNetBuffer.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C0077A10 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     UdpEnqueueTimestamp @ 0x1C00A536C (UdpEnqueueTimestamp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UdpSendMessagesDatagramsComplete(_QWORD *a1, __int64 a2, unsigned __int8 a3)
{
  unsigned __int8 v3; // r12
  _QWORD *v5; // rsi
  struct _NET_BUFFER *v6; // rbx
  __int64 v7; // r14
  __int64 v8; // r13
  struct _NET_BUFFER *Alignment; // rdi
  struct _MDL *MdlChain; // rcx
  _BYTE *MappedSystemVa; // rax
  struct _MDL *v12; // rdx
  struct _MDL *Next; // r15
  int v14; // eax
  __int64 result; // rax
  __int64 v16; // rcx
  _QWORD *v17; // rdx
  struct _MDL *v18; // rcx
  struct _MDL *i; // r12
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-48h] BYREF

  v3 = a3;
  do
  {
    v5 = a1;
    a1 = (_QWORD *)*a1;
    memset(&LockHandle, 0, sizeof(LockHandle));
    v6 = (struct _NET_BUFFER *)v5[1];
    v7 = *(_QWORD *)(*(unsigned __int16 *)(v5[2] + 10LL) + v5[2] + 16LL);
    v8 = *(_QWORD *)(v7 + 16);
    if ( v6 )
    {
      if ( *(_QWORD *)(v8 + 352) && *(_DWORD *)(v7 + 48) != -1 )
      {
        KeAcquireInStackQueuedSpinLock(*(PKSPIN_LOCK *)(v7 + 16), &LockHandle);
        while ( *(_DWORD *)(v8 + 8) )
          ;
        v16 = *(_QWORD *)(v8 + 352);
        if ( v16 )
          UdpEnqueueTimestamp(v16, v5[44], *(unsigned int *)(v7 + 48));
        KeReleaseInStackQueuedSpinLock(&LockHandle);
      }
      do
      {
        Alignment = (struct _NET_BUFFER *)v6->Link.Alignment;
        NetioRestoreNetBuffer(v6);
        MdlChain = v6->MdlChain;
        if ( (MdlChain->MdlFlags & 5) != 0 )
        {
          MappedSystemVa = MdlChain->MappedSystemVa;
        }
        else
        {
          MappedSystemVa = MmMapLockedPagesSpecifyCache(MdlChain, 0, MmCached, 0LL, 0, 0x40000010u);
          MdlChain = v6->MdlChain;
        }
        v12 = MdlChain;
        if ( MappedSystemVa[80] )
        {
          Next = MdlChain->Next->Next;
          MdlChain->Next->Next = 0LL;
          IoFreeMdl(v6->MdlChain->Next);
          MdlChain = v6->MdlChain;
        }
        else
        {
          Next = MdlChain->Next;
        }
        MdlChain->Next = 0LL;
        if ( (HIDWORD(v6->ProtocolReserved[1]) & 4) != 0 )
        {
          v18 = Next->Next;
          for ( i = v6->MdlChain; v18; v18 = v18->Next )
          {
            i = Next;
            Next = v18;
          }
          NetioFreeMdl(Next, v12);
          i->Next = 0LL;
          v3 = a3;
        }
        if ( v6 != (struct _NET_BUFFER *)v5[1] )
          NetioFreeNetBuffer(v6, v3);
        v6 = Alignment;
      }
      while ( Alignment );
    }
    v14 = *((_DWORD *)v5 + 35);
    if ( v14 < 0 )
      *(_DWORD *)(v7 + 44) = v14;
    if ( *(_QWORD **)(v7 + 32) != v5 )
      NetioFreeNetBufferList(v5, v3);
    result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(v7 + 40), 0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))v7)(
        *(_QWORD *)(v7 + 8),
        *(unsigned int *)(v7 + 44),
        *(_QWORD *)(v7 + 24));
      NetioFreeNetBufferList(*(_QWORD *)(v7 + 32), v3);
      result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(v8 + 16), 0xFFFFFFFF);
      if ( (_DWORD)result == 1 )
      {
        v17 = (_QWORD *)(v8 + 200);
        if ( KeGetCurrentIrql() )
        {
          result = NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v17);
        }
        else
        {
          *v17 = 0LL;
          result = UdpCleanupEndpointWorkQueueRoutine(v8 + 200);
        }
      }
    }
  }
  while ( a1 );
  return result;
}
