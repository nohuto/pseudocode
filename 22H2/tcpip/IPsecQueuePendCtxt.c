/*
 * XREFs of IPsecQueuePendCtxt @ 0x1C023AAE8
 * Callers:
 *     IPSecPendOrCopyPacket @ 0x1C0238FA8 (IPSecPendOrCopyPacket.c)
 * Callees:
 *     IPsecDoPendCtxt5TuplesMatch @ 0x1C017D1E4 (IPsecDoPendCtxt5TuplesMatch.c)
 *     IPSecUnPendPacket @ 0x1C0239CE4 (IPSecUnPendPacket.c)
 */

void __fastcall IPsecQueuePendCtxt(_QWORD *a1, __int64 a2)
{
  __int64 v4; // rbx
  _QWORD *v5; // rdi
  int v6; // eax
  _QWORD *v7; // rcx
  _QWORD *v8; // rdx
  __int64 *v9; // rax
  __int64 v10; // rax
  _QWORD *v11; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a2 + 496), &LockHandle);
  v4 = a2 + 480;
  v5 = *(_QWORD **)(a2 + 480);
  if ( v5 != (_QWORD *)(a2 + 480) )
  {
    while ( 1 )
    {
      v6 = IPsecDoPendCtxt5TuplesMatch((__int64)a1, (__int64)v5);
      v7 = (_QWORD *)*v5;
      if ( v6 )
        break;
      v5 = (_QWORD *)*v5;
      if ( v7 == (_QWORD *)v4 )
        goto LABEL_4;
    }
    if ( (_QWORD *)v7[1] == v5 )
    {
      v11 = (_QWORD *)v5[1];
      if ( (_QWORD *)*v11 == v5 )
      {
        *v11 = v7;
        v8 = v5;
        v7[1] = v11;
        goto LABEL_8;
      }
    }
LABEL_10:
    __fastfail(3u);
  }
LABEL_4:
  if ( *(_DWORD *)(a2 + 472) != 30 )
    goto LABEL_9;
  v8 = *(_QWORD **)(a2 + 488);
  if ( *v8 != v4 )
    goto LABEL_10;
  v9 = (__int64 *)v8[1];
  if ( (_QWORD *)*v9 != v8 )
    goto LABEL_10;
  *(_QWORD *)(a2 + 488) = v9;
  *v9 = v4;
LABEL_8:
  --*(_DWORD *)(a2 + 472);
  IPSecUnPendPacket(0xC000A010, (__int64)v8, a2);
LABEL_9:
  v10 = *(_QWORD *)v4;
  if ( *(_QWORD *)(*(_QWORD *)v4 + 8LL) != v4 )
    goto LABEL_10;
  *a1 = v10;
  a1[1] = v4;
  *(_QWORD *)(v10 + 8) = a1;
  *(_QWORD *)v4 = a1;
  ++*(_DWORD *)(a2 + 472);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
