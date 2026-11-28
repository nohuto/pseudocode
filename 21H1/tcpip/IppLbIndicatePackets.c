/*
 * XREFs of IppLbIndicatePackets @ 0x1C0037670
 * Callers:
 *     IppLbTransmitStackCallout @ 0x1C00372B0 (IppLbTransmitStackCallout.c)
 *     IppLbTransmitAdaptiveOrWorkerMode @ 0x1C0099D5C (IppLbTransmitAdaptiveOrWorkerMode.c)
 *     IppLbTransmitInlineMode @ 0x1C016CA00 (IppLbTransmitInlineMode.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1C002F650 (NetioRetreatNetBuffer.c)
 *     IppReceiveHeaderBatch @ 0x1C0036E40 (IppReceiveHeaderBatch.c)
 *     IppFreePacket @ 0x1C0037980 (IppFreePacket.c)
 *     IppLbPrevalidateReceive @ 0x1C0038440 (IppLbPrevalidateReceive.c)
 *     IppComputeChecksumForLoopbackPacket @ 0x1C009046C (IppComputeChecksumForLoopbackPacket.c)
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
 *     IppLbIndicatePacketsToIpsServiceChain @ 0x1C016C814 (IppLbIndicatePacketsToIpsServiceChain.c)
 *     NetioEtwTraceNblOobInfo @ 0x1C016CEA4 (NetioEtwTraceNblOobInfo.c)
 */

__int64 __fastcall IppLbIndicatePackets(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // r14
  KIRQL v4; // di
  bool v5; // bl
  __int64 result; // rax
  unsigned int v7; // ebx
  _QWORD *v8; // rdx
  unsigned __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rdi
  _QWORD *v13; // rbx
  _QWORD **v14; // rcx
  __int64 v15; // rcx
  _QWORD *v16; // rcx
  __int64 *v17; // rdi
  __int64 *v18; // rax
  _QWORD *v19; // rbx
  __int64 v20; // rdx
  int v21; // edx
  __int64 v22; // rax
  _QWORD *v23; // rbx
  _QWORD *v24; // [rsp+20h] [rbp-60h] BYREF
  _QWORD **v25; // [rsp+28h] [rbp-58h]
  _QWORD *v26; // [rsp+30h] [rbp-50h] BYREF
  _QWORD *v27; // [rsp+38h] [rbp-48h]
  _QWORD *v28; // [rsp+40h] [rbp-40h] BYREF
  _QWORD *v29; // [rsp+48h] [rbp-38h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-30h] BYREF
  _QWORD v31[3]; // [rsp+68h] [rbp-18h] BYREF
  unsigned __int8 v32; // [rsp+B0h] [rbp+30h] BYREF
  __int64 v33; // [rsp+B8h] [rbp+38h] BYREF

  v32 = 0;
  v28 = 0LL;
  v29 = &v28;
  v2 = a2;
  v24 = 0LL;
  v25 = &v24;
  v26 = 0LL;
  v27 = &v26;
  if ( byte_1C0206C48 < 0 )
  {
    v23 = (_QWORD *)*a2;
    if ( *a2 )
    {
      do
      {
        LOBYTE(a2) = 1;
        NetioEtwTraceNblOobInfo(v23[1], a2);
        v23 = (_QWORD *)*v23;
      }
      while ( v23 );
    }
  }
  v4 = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 17536));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(a1 + 17528)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 17536));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 17528), &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 17536));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v5 = *(_QWORD *)(a1 + 17544) != a1 + 17544;
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 17536));
  KeLowerIrql(v4);
  if ( !v5 || (result = IppLbIndicatePacketsToIpsServiceChain(v2, &v28), *v2) )
  {
    result = IppLbPrevalidateReceive(a1, v2, &v24, &v32);
    v7 = result;
    if ( (_DWORD)result )
    {
      v8 = v24;
      do
      {
        v9 = a1 + ((unsigned __int64)v32 << 6) + 488;
        if ( v9 )
        {
          v10 = *(_QWORD *)(v9 + 48);
          v11 = *(_QWORD *)(v10 + 32);
          v31[2] = v8;
          v31[0] = v11;
          v31[1] = 0LL;
          result = (*(__int64 (__fastcall **)(_QWORD *, _QWORD))(*(_QWORD *)(v10 + 40) + 24LL))(v31, v7);
          if ( v7 )
          {
            v12 = v7;
            do
            {
              v13 = v24;
              if ( v24 )
              {
                v14 = &v24;
                v24 = (_QWORD *)*v24;
                *v13 = 0LL;
                if ( v25 != v13 )
                  v14 = v25;
                v25 = v14;
              }
              v15 = v13[1];
              *v13 = 0LL;
              if ( v15 )
              {
                v21 = *(_DWORD *)(v15 + 140);
                if ( (unsigned int)(v21 + 1073741250) <= 1
                  || v21 == -1073700844
                  || v21 == -1071513340
                  || v21 == -1073741790
                  || v21 == 1073741862 )
                {
                  NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(v15 + 8), *((_DWORD *)v13 + 47), 0);
                  v22 = v13[1];
                  if ( *(_DWORD *)(v22 + 140) == -1073700844 )
                  {
                    *(_DWORD *)(v22 + 140) = 0;
                    *((_BYTE *)v13 + 16) &= ~8u;
                  }
                  else
                  {
                    IppComputeChecksumForLoopbackPacket(a1, *((unsigned int *)v13 + 11), v13);
                    *(_QWORD *)(v13[1] + 112LL) = 255LL;
                  }
                  NetioRetreatNetBuffer(
                    *(struct _NET_BUFFER **)(v13[1] + 8LL),
                    *((_DWORD *)v13 + 12) - *((_DWORD *)v13 + 47),
                    0);
                  result = (__int64)v27;
                  *v27 = v13;
                  v27 = v13;
                }
                else
                {
                  result = (__int64)v29;
                  *v29 = v13;
                  v29 = v13;
                }
              }
              else
              {
                result = (__int64)v29;
                *v29 = v13;
                v29 = v13;
              }
              --v12;
            }
            while ( v12 );
          }
          if ( !*v2 )
            goto LABEL_18;
          result = IppLbPrevalidateReceive(a1, v2, &v24, &v32);
          v7 = result;
        }
        else
        {
          if ( !v8 )
            continue;
          *v27 = v8;
          result = (__int64)v25;
          v27 = v25;
        }
        v8 = v24;
      }
      while ( v7 );
    }
    if ( *v2 )
    {
      *v27 = *v2;
      result = v2[1];
      v27 = (_QWORD *)result;
    }
  }
LABEL_18:
  if ( v26 )
    result = IppReceiveHeaderBatch(a1, &v26);
  v16 = v28;
  if ( v28 )
  {
    v33 = 0LL;
    v17 = &v33;
    do
    {
      v18 = (__int64 *)v16[1];
      v19 = (_QWORD *)*v16;
      if ( v18 )
      {
        *v17 = (__int64)v18;
        v17 = v18;
      }
      result = IppFreePacket(v16);
      v16 = v19;
    }
    while ( v19 );
    if ( v33 )
    {
      LOBYTE(v20) = 1;
      return NetioDereferenceNetBufferListChain(v33, v20);
    }
  }
  return result;
}
