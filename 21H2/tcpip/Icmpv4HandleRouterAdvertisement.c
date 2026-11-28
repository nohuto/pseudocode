/*
 * XREFs of Icmpv4HandleRouterAdvertisement @ 0x1C018B7B4
 * Callers:
 *     Icmpv4ReceiveDatagrams @ 0x1C00A2480 (Icmpv4ReceiveDatagrams.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0030704 (IppDereferenceLocalAddress.c)
 *     IppGetScopeId @ 0x1C0031AEC (IppGetScopeId.c)
 *     IppDereferenceNeighbor @ 0x1C00332F8 (IppDereferenceNeighbor.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C003D048 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppFindNextHopAtDpc @ 0x1C003FC60 (IppFindNextHopAtDpc.c)
 *     NetioAdvanceNetBuffer @ 0x1C0041318 (NetioAdvanceNetBuffer.c)
 *     IppUpdateAutoConfiguredRoute @ 0x1C008B1B4 (IppUpdateAutoConfiguredRoute.c)
 *     Ipv4pResetAutoConfiguredRoutes @ 0x1C0095428 (Ipv4pResetAutoConfiguredRoutes.c)
 */

__int16 __fastcall Icmpv4HandleRouterAdvertisement(__int64 a1, __int64 a2)
{
  __int64 v3; // rdx
  struct _NET_BUFFER *v4; // r15
  volatile signed __int32 *v5; // rbx
  __int64 v6; // rax
  __int64 v7; // r12
  unsigned int v8; // esi
  int v9; // r14d
  unsigned int v10; // eax
  struct _NET_BUFFER *v11; // rsi
  char v12; // r15
  int *DataBuffer; // rax
  unsigned int ScopeId; // eax
  __int64 v15; // rdx
  int v16; // ecx
  unsigned __int8 v17; // dl
  unsigned int v18; // eax
  __int64 v19; // rcx
  unsigned __int32 NetBuffer; // [rsp+50h] [rbp-19h]
  int *v22; // [rsp+58h] [rbp-11h] BYREF
  __int64 Storage; // [rsp+60h] [rbp-9h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-1h] BYREF
  char v25; // [rsp+D0h] [rbp+67h]
  int v26; // [rsp+D8h] [rbp+6Fh] BYREF
  ULONG v27; // [rsp+E0h] [rbp+77h]
  int v28; // [rsp+E8h] [rbp+7Fh] BYREF

  v25 = 1;
  v3 = *(_QWORD *)(a2 + 8);
  v4 = *(struct _NET_BUFFER **)(v3 + 8);
  v5 = *(volatile signed __int32 **)(*(_QWORD *)(a2 + 208) + 8LL);
  LOWORD(v6) = 0;
  v22 = 0LL;
  Storage = 0LL;
  v28 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( *(_BYTE *)(a1 + 1)
    || (v7 = *(unsigned __int8 *)(a1 + 4),
        v8 = *(unsigned __int8 *)(a1 + 5),
        LOWORD(v6) = __ROR2__(*(_WORD *)(a1 + 6), 8),
        v9 = 2 * (unsigned __int16)v6,
        !(_BYTE)v7)
    || (unsigned __int8)v8 < 2u )
  {
    *(_DWORD *)(v3 + 140) = -1073741285;
    return v6;
  }
  NetioAdvanceNetBuffer(v4, 8u);
  *(_DWORD *)(a2 + 48) += 8;
  if ( v4->DataLength < 4 * v7 * (unsigned __int64)v8 )
  {
    v6 = *(_QWORD *)(a2 + 8);
    *(_DWORD *)(v6 + 140) = -1073741285;
    return v6;
  }
  RtlAcquireReadLockAtDpcLevel(v5 + 98);
  if ( (v5[102] & 2) == 0 && (*((_BYTE *)v5 + 409) & 8) != 0 )
  {
    _InterlockedDecrement(v5 + 100);
    v10 = v8;
    v11 = v4;
    v12 = 0;
    v27 = 4 * v10;
    while ( 1 )
    {
      DataBuffer = (int *)NdisGetDataBuffer(v11, 8u, &Storage, 4u, 0);
      v26 = *DataBuffer;
      NetBuffer = _byteswap_ulong(DataBuffer[1]);
      NetioAdvanceNetBuffer(v11, v27);
      *(_DWORD *)(a2 + 48) += 8;
      ScopeId = IppGetScopeId((__int64)v5, (__int64)&v26);
      if ( (int)IppFindNextHopAtDpc(
                  *(_QWORD **)v5,
                  &v26,
                  0LL,
                  (__int64)v5,
                  ScopeId,
                  -1,
                  0LL,
                  (__int64 *)&v22,
                  (char *)&v28,
                  0LL) >= 0 )
      {
        v15 = (__int64)v22;
        v16 = *v22;
        if ( *v22 == 1701736521 && v26 == v22[34] )
        {
          if ( v25 )
          {
            v25 = 0;
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v5 + 49, &LockHandle);
            while ( *((_DWORD *)v5 + 100) )
              ;
            v17 = *((_BYTE *)v5 + 409);
            if ( ((v17 >> 3) & (unsigned __int8)~(*((_BYTE *)v5 + 408) >> 1) & 1) == 0 )
            {
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
              goto LABEL_37;
            }
            if ( (v17 & 4) != 0 )
            {
              *((_BYTE *)v5 + 409) = v17 & 0xFB;
              Ipv4pResetAutoConfiguredRoutes((__int64)v5, 8u);
            }
            if ( v9 && *((_DWORD *)v5 + 122) < 3u )
            {
              *((_DWORD *)v5 + 123) = 0;
              *((_DWORD *)v5 + 122) = 0;
            }
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
            v15 = (__int64)v22;
          }
          v18 = 0;
          if ( NetBuffer != 0x80000000 )
            v18 = v9;
          IppUpdateAutoConfiguredRoute(
            (__int64 *)v5,
            (__int64)&v26,
            v15,
            (__int64)&in4addr_any,
            0,
            v18,
            0x7FFFFFFF - NetBuffer);
          v19 = (__int64)v22;
          if ( *v22 == 1634496585 )
            goto LABEL_32;
          if ( *v22 == 1701736521 )
            goto LABEL_30;
        }
        else
        {
          if ( v16 == 1634496585 )
          {
            v19 = (__int64)v22;
LABEL_32:
            IppDereferenceLocalAddress(v19);
            goto LABEL_33;
          }
          if ( v16 == 1701736521 )
          {
            v19 = (__int64)v22;
LABEL_30:
            IppDereferenceNeighbor(v19);
          }
        }
      }
LABEL_33:
      if ( (unsigned __int8)++v12 >= (unsigned __int8)v7 )
        goto LABEL_37;
    }
  }
  _InterlockedDecrement(v5 + 100);
LABEL_37:
  v6 = *(_QWORD *)(a2 + 8);
  *(_DWORD *)(v6 + 140) = 0;
  return v6;
}
