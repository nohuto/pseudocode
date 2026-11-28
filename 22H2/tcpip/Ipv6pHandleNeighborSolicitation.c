/*
 * XREFs of Ipv6pHandleNeighborSolicitation @ 0x1C00A416C
 * Callers:
 *     Icmpv6ReceiveDatagrams @ 0x1C005F7D0 (Icmpv6ReceiveDatagrams.c)
 * Callees:
 *     IN6_IS_ADDR_UNSPECIFIED @ 0x1C00221A4 (IN6_IS_ADDR_UNSPECIFIED.c)
 *     NetioAdvanceNetBuffer @ 0x1C0030530 (NetioAdvanceNetBuffer.c)
 *     NetioRetreatNetBuffer @ 0x1C0031454 (NetioRetreatNetBuffer.c)
 *     TtStartTimerEx @ 0x1C003206C (TtStartTimerEx.c)
 *     IppDereferenceLocalAddress @ 0x1C005C760 (IppDereferenceLocalAddress.c)
 *     IppHandleNeighborSolicitation @ 0x1C00625C0 (IppHandleNeighborSolicitation.c)
 *     CarAcquireCacheAwareReference @ 0x1C0084BC8 (CarAcquireCacheAwareReference.c)
 *     IppTimerUpdateNextExpirationTick @ 0x1C008610C (IppTimerUpdateNextExpirationTick.c)
 *     Ipv6pSendNeighborAdvertisement @ 0x1C0099AC0 (Ipv6pSendNeighborAdvertisement.c)
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 */

__int64 __fastcall Ipv6pHandleNeighborSolicitation(__int64 a1, __int64 a2)
{
  __int64 v3; // rdx
  __int64 v4; // rax
  struct _NET_BUFFER *v5; // rsi
  IN6_ADDR *v6; // r14
  __int64 v7; // r15
  __int64 v8; // r13
  __int64 v9; // rdi
  bool v10; // zf
  __int64 result; // rax
  unsigned int v12; // r12d
  _DWORD *v13; // rbp
  __int64 v14; // r8
  int NdLinkLayerOptionAddress; // r12d
  __int64 v16; // rax
  __int64 v17; // rdi
  _QWORD *PoolWithTag; // rax
  __int64 v19; // rbp
  unsigned __int64 v20; // rsi
  int v21; // ett
  unsigned int started; // eax
  const UCHAR *v23; // [rsp+30h] [rbp-78h] BYREF
  __int128 v24; // [rsp+38h] [rbp-70h] BYREF
  __int64 v25; // [rsp+48h] [rbp-60h]
  _BYTE v26[32]; // [rsp+50h] [rbp-58h] BYREF

  v3 = *(_QWORD *)(a2 + 8);
  v4 = *(_QWORD *)(a2 + 208);
  v5 = *(struct _NET_BUFFER **)(v3 + 8);
  v6 = *(IN6_ADDR **)(a2 + 24);
  v7 = *(_QWORD *)(a2 + 216);
  v8 = *(_QWORD *)(v4 + 8);
  v9 = **(_QWORD **)(v4 + 16);
  v10 = (*(_BYTE *)(a2 + 176) & 8) == 0;
  v24 = 0LL;
  v25 = 0LL;
  result = *(_QWORD *)(v8 + 48);
  v12 = *(unsigned __int8 *)(result + 10);
  v23 = 0LL;
  if ( !v10
    || (*(_BYTE *)(a2 + 179) & 1) != 0
    || (result = *(_QWORD *)(a2 + 272), *(_BYTE *)(result + 7) != 0xFF)
    || *(_BYTE *)(a1 + 1)
    || v5->DataLength < 0x18 )
  {
    *(_DWORD *)(v3 + 140) = -1073741285;
  }
  else
  {
    v13 = (char *)NdisGetDataBuffer(v5, 0x18u, &v24, 1u, 0) + 8;
    if ( *(_BYTE *)v13 != 0xFF
      && ((NetioAdvanceNetBuffer(v5, 0x18u),
           v14 = *(_DWORD *)(*(_QWORD *)(v8 + 48) + 36LL) & 0x210,
           LOBYTE(v14) = (_DWORD)v14 == 16,
           NdLinkLayerOptionAddress = NetioPhGetNdLinkLayerOptionAddress(v5, 1LL, v14, v12, &v23, v26),
           NetioRetreatNetBuffer(v5, 0x18u, 0),
           (int)(NdLinkLayerOptionAddress + 0x80000000) < 0)
       || NdLinkLayerOptionAddress == -1073741275)
      && (!IN6_IS_ADDR_UNSPECIFIED(v6)
       || *(_QWORD *)v9 == *(_QWORD *)in6addr_solicitednodemulticastprefix.u.Byte
       && *(_DWORD *)(v9 + 8) == *(_DWORD *)&in6addr_solicitednodemulticastprefix.u.Word[4]
       && *(_BYTE *)(v9 + 12) == in6addr_solicitednodemulticastprefix.u.Byte[12]
       && !v23)
      && (v16 = IppHandleNeighborSolicitation((_LIST_ENTRY *)v7, v23, v6, v13), (v17 = v16) != 0) )
    {
      if ( *(_DWORD *)(v16 + 24) == 1
        || (PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x48uLL, 0x61613649u), (v19 = (__int64)PoolWithTag) == 0) )
      {
        Ipv6pSendNeighborAdvertisement(v7, 0LL, v6, v17);
      }
      else
      {
        PoolWithTag[5] = v7;
        _InterlockedAdd((volatile signed __int32 *)(v7 + 4), 1u);
        PoolWithTag[6] = v17;
        CarAcquireCacheAwareReference(*(_QWORD *)(v17 + 32), 1);
        *(IN6_ADDR *)(v19 + 56) = *v6;
        *(_OWORD *)v19 = 0LL;
        *(_QWORD *)(v19 + 16) = 0LL;
        RtlInitializeTimerWheelEntry(0LL, v19, 0LL, 0LL);
        v20 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
        do
          v21 = IppRandomValue;
        while ( v21 != _InterlockedCompareExchange(
                         &IppRandomValue,
                         1664525 * IppRandomValue + 1013904223,
                         IppRandomValue) );
        started = TtStartTimerEx(*(_QWORD *)(v8 + 720), v19, v20, 1);
        if ( started )
          IppTimerUpdateNextExpirationTick(v20, started);
      }
      IppDereferenceLocalAddress(v17);
      result = *(_QWORD *)(a2 + 8);
      *(_DWORD *)(result + 140) = 0;
    }
    else
    {
      result = *(_QWORD *)(a2 + 8);
      *(_DWORD *)(result + 140) = -1073741285;
    }
  }
  return result;
}
