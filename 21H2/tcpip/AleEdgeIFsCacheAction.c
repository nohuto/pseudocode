/*
 * XREFs of AleEdgeIFsCacheAction @ 0x1C001F120
 * Callers:
 *     AleInspectTcpDatagram @ 0x1C001EBB4 (AleInspectTcpDatagram.c)
 * Callees:
 *     AlepEdgeIFCacheAction @ 0x1C001F210 (AlepEdgeIFCacheAction.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0030548 (WfpAllocateFromPerProcessorLookasideList.c)
 */

char __fastcall AleEdgeIFsCacheAction(__int64 a1, __int64 a2, int a3, int a4, char a5, int a6, int a7)
{
  char result; // al
  __int64 v8; // rdi
  char v9; // bl
  bool v10; // zf
  int v15; // r8d
  int v16; // r9d
  _OWORD *v17; // rcx
  _QWORD *i; // rax
  int v20; // r8d
  int v21; // r9d
  _QWORD *v22; // rcx
  _QWORD *v23; // rcx
  int v24; // [rsp+20h] [rbp-48h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-38h] BYREF
  _OWORD *v26; // [rsp+70h] [rbp+8h] BYREF

  result = 0;
  v8 = a1 + 272;
  v9 = 0;
  v10 = (*(_BYTE *)(a1 + 296) & 1) == 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !v10 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a1, &LockHandle);
    while ( *(_DWORD *)(a1 + 8) )
      ;
    if ( *(_DWORD *)(v8 + 32) != a6 )
      goto LABEL_9;
    if ( *(_QWORD *)v8 )
    {
      if ( *(_QWORD *)v8 == a2 )
      {
        v17 = (_OWORD *)v8;
      }
      else
      {
        for ( i = *(_QWORD **)(v8 + 8); i; i = (_QWORD *)*i )
        {
          v17 = i - 1;
          if ( *(i - 1) == a2 )
            goto LABEL_13;
        }
        v17 = 0LL;
      }
LABEL_13:
      v26 = v17;
      if ( !v17 )
      {
        if ( WfpAllocateFromPerProcessorLookasideList(gEdgeIFPPLookasideList, &v26) )
          goto LABEL_9;
        v22 = v26;
        if ( !v26 )
          goto LABEL_9;
        LOBYTE(v20) = a5;
        *v26 = 0LL;
        v22[2] = 0LL;
        LOBYTE(v21) = a3 == a4;
        v24 = a7;
        *v22 = a2;
        AlepEdgeIFCacheAction((_DWORD)v22, a3, v20, v21, v24);
        *++v23 = *(_QWORD *)(v8 + 8);
        *(_QWORD *)(v8 + 8) = v23;
LABEL_8:
        v9 = 1;
LABEL_9:
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        return v9;
      }
    }
    else
    {
      *(_QWORD *)v8 = a2;
      LODWORD(v17) = v8;
    }
    LOBYTE(v16) = a3 == a4;
    LOBYTE(v15) = a5;
    AlepEdgeIFCacheAction((_DWORD)v17, a3, v15, v16, a7);
    goto LABEL_8;
  }
  return result;
}
