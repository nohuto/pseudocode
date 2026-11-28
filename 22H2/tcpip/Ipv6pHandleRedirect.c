/*
 * XREFs of Ipv6pHandleRedirect @ 0x1C0192488
 * Callers:
 *     Icmpv6ReceiveDatagrams @ 0x1C005F7D0 (Icmpv6ReceiveDatagrams.c)
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C0030530 (NetioAdvanceNetBuffer.c)
 *     NetioRetreatNetBuffer @ 0x1C0031454 (NetioRetreatNetBuffer.c)
 *     IppFragmentPackets @ 0x1C00397D0 (IppFragmentPackets.c)
 *     IppDereferenceNeighbor @ 0x1C005F358 (IppDereferenceNeighbor.c)
 *     IppUpdateNeighbor @ 0x1C0060A90 (IppUpdateNeighbor.c)
 *     Ipv6AddressScope @ 0x1C007C080 (Ipv6AddressScope.c)
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     IppRedirectPath @ 0x1C016B8B0 (IppRedirectPath.c)
 */

__int64 __fastcall Ipv6pHandleRedirect(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  _LIST_ENTRY *v3; // r13
  __int64 v5; // r15
  struct _NET_BUFFER *v6; // rsi
  unsigned int v7; // r12d
  __int64 result; // rax
  _BYTE *DataBuffer; // rax
  char *v10; // r14
  const IN6_ADDR *v11; // rdi
  __int64 v12; // r8
  int NdLinkLayerOptionAddress; // r12d
  _LIST_ENTRY **v14; // rsi
  _QWORD *updated; // rdi
  const UCHAR *v16; // [rsp+38h] [rbp-39h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-31h] BYREF
  _OWORD Storage[2]; // [rsp+58h] [rbp-19h] BYREF
  __int64 v19; // [rsp+78h] [rbp+7h]
  char v20[32]; // [rsp+80h] [rbp+Fh] BYREF

  v2 = *(_QWORD *)(a2 + 8);
  v3 = *(_LIST_ENTRY **)(a2 + 216);
  v5 = *(_QWORD *)(*(_QWORD *)(a2 + 208) + 8LL);
  v6 = *(struct _NET_BUFFER **)(v2 + 8);
  v19 = 0LL;
  memset(Storage, 0, sizeof(Storage));
  v7 = *(unsigned __int8 *)(*(_QWORD *)(v5 + 48) + 10LL);
  result = 0LL;
  v16 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !byte_1C01F7CF8
    || (*(_BYTE *)(v5 + 408) & 0x10) != 0
    || (*(_BYTE *)(a2 + 176) & 8) != 0
    || (*(_BYTE *)(a2 + 179) & 1) != 0
    || (result = *(_QWORD *)(a2 + 272), *(_BYTE *)(result + 7) != 0xFF)
    || *(_BYTE *)(a1 + 1)
    || (result = Ipv6AddressScope(*(__m128i **)(a2 + 24)), (_DWORD)result != 2)
    || v6->DataLength < 0x28 )
  {
    *(_DWORD *)(v2 + 140) = -1073741285;
  }
  else
  {
    DataBuffer = NdisGetDataBuffer(v6, 0x28u, Storage, 4u, 0);
    v10 = DataBuffer + 24;
    v11 = (const IN6_ADDR *)(DataBuffer + 8);
    if ( DataBuffer[24] != 0xFF
      && (v11->u.Byte[0] == 0xFE && (DataBuffer[9] & 0xC0) == 0x80
       || *((_QWORD *)DataBuffer + 2) == *((_QWORD *)DataBuffer + 4) && *(_QWORD *)v11->u.Byte == *(_QWORD *)v10)
      && ((NetioAdvanceNetBuffer(v6, 0x28u),
           v12 = *(_DWORD *)(*(_QWORD *)(v5 + 48) + 36LL) & 0x210,
           LOBYTE(v12) = (_DWORD)v12 == 16,
           NdLinkLayerOptionAddress = NetioPhGetNdLinkLayerOptionAddress(v6, 2LL, v12, v7, &v16, v20),
           NetioRetreatNetBuffer(v6, 0x28u, 0),
           (int)(NdLinkLayerOptionAddress + 0x80000000) < 0)
       || NdLinkLayerOptionAddress == -1073741275) )
    {
      v14 = IppRedirectPath(v3, *(_LIST_ENTRY **)(a2 + 208), v10, *(_DWORD **)(a2 + 24), v11);
      if ( v14 )
      {
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v5 + 296), &LockHandle);
        while ( *(_DWORD *)(v5 + 304) )
          ;
        if ( *(_QWORD *)&v11->u.Word[4] != *((_QWORD *)v10 + 1) || *(_QWORD *)v11->u.Byte != *(_QWORD *)v10 )
          *((_BYTE *)v14 + 69) |= 2u;
        updated = (_QWORD *)IppUpdateNeighbor((__int64)v14, v16, 0, 1, 0);
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        if ( updated )
          IppFragmentPackets((__int64)Ipv6Global, updated);
        IppDereferenceNeighbor((__int64)v14);
        result = *(_QWORD *)(a2 + 8);
        *(_DWORD *)(result + 140) = 0;
      }
      else
      {
        result = *(_QWORD *)(a2 + 8);
        *(_DWORD *)(result + 140) = -1073741670;
      }
    }
    else
    {
      result = *(_QWORD *)(a2 + 8);
      *(_DWORD *)(result + 140) = -1073741285;
    }
  }
  return result;
}
