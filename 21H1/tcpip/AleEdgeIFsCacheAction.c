/*
 * XREFs of AleEdgeIFsCacheAction @ 0x1C00095B8
 * Callers:
 *     AleInspectTcpDatagram @ 0x1C0008F90 (AleInspectTcpDatagram.c)
 * Callees:
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C006B2D4 (WfpAllocateFromPerProcessorLookasideList.c)
 */

char __fastcall AleEdgeIFsCacheAction(__int64 a1, __int64 a2, __int64 a3, int a4, int a5, char a6, int a7)
{
  char result; // al
  char v8; // bl
  bool v9; // zf
  char v14; // al
  _QWORD *v15; // rax
  char v16; // cl
  _QWORD *i; // rcx
  _OWORD *v18; // rcx
  char v19; // al
  _QWORD *v20; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF
  _OWORD *v22; // [rsp+60h] [rbp+8h] BYREF

  result = 0;
  v8 = 0;
  v9 = (*(_BYTE *)(a1 + 24) & 1) == 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !v9 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a2, &LockHandle);
    while ( *(_DWORD *)(a2 + 8) )
      ;
    if ( *(_DWORD *)(a1 + 32) != a7 )
      goto LABEL_10;
    if ( *(_QWORD *)a1 )
    {
      if ( *(_QWORD *)a1 == a3 )
      {
        v15 = (_QWORD *)a1;
      }
      else
      {
        for ( i = *(_QWORD **)(a1 + 8); i; i = (_QWORD *)*i )
        {
          v15 = i - 1;
          if ( *(i - 1) == a3 )
            goto LABEL_16;
        }
        v15 = 0LL;
      }
LABEL_16:
      v22 = v15;
      if ( v15 )
      {
        v16 = a6;
        if ( a4 == 1 )
        {
          *((_BYTE *)v15 + 16) = a6;
          if ( a5 == 1 )
            *((_BYTE *)v15 + 17) = v16;
        }
        else
        {
          *((_BYTE *)v15 + 17) = a6;
          if ( a4 == a5 )
            *((_BYTE *)v15 + 16) = v16;
        }
      }
      else
      {
        if ( WfpAllocateFromPerProcessorLookasideList(gEdgeIFPPLookasideList, &v22) )
          goto LABEL_10;
        v18 = v22;
        if ( !v22 )
          goto LABEL_10;
        *v22 = 0LL;
        *((_QWORD *)v18 + 2) = 0LL;
        v19 = a6;
        *(_QWORD *)v18 = a3;
        if ( a4 == 1 )
        {
          *((_BYTE *)v18 + 16) = v19;
          if ( a5 == 1 )
            *((_BYTE *)v18 + 17) = v19;
        }
        else
        {
          *((_BYTE *)v18 + 17) = v19;
          if ( a4 == a5 )
            *((_BYTE *)v18 + 16) = v19;
        }
        v20 = (_QWORD *)v18 + 1;
        *v20 = *(_QWORD *)(a1 + 8);
        *(_QWORD *)(a1 + 8) = v20;
      }
    }
    else
    {
      v14 = a6;
      *(_QWORD *)a1 = a3;
      if ( a4 == 1 )
      {
        *(_BYTE *)(a1 + 16) = v14;
        if ( a5 == 1 )
          *(_BYTE *)(a1 + 17) = v14;
      }
      else
      {
        *(_BYTE *)(a1 + 17) = v14;
        if ( a4 == a5 )
          *(_BYTE *)(a1 + 16) = v14;
      }
    }
    v8 = 1;
LABEL_10:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return v8;
  }
  return result;
}
