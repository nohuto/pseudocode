/*
 * XREFs of Ipv4pHandleRedirect @ 0x1C018C4B4
 * Callers:
 *     Icmpv4ReceiveDatagrams @ 0x1C00A2480 (Icmpv4ReceiveDatagrams.c)
 * Callees:
 *     IppDereferenceNeighbor @ 0x1C00332F8 (IppDereferenceNeighbor.c)
 *     NetioAdvanceNetBuffer @ 0x1C0041318 (NetioAdvanceNetBuffer.c)
 *     Ipv4AddressType @ 0x1C007C210 (Ipv4AddressType.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     IppRedirectPath @ 0x1C016D120 (IppRedirectPath.c)
 */

__int64 __fastcall Ipv4pHandleRedirect(__int64 a1, __int64 a2)
{
  __int64 v3; // rdx
  struct _NET_BUFFER *v5; // rdi
  _LIST_ENTRY *v6; // r15
  __int64 v7; // rbp
  __int64 result; // rax
  const IN6_ADDR *v9; // rsi
  PVOID DataBuffer; // r14
  _LIST_ENTRY **v11; // rdi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-68h] BYREF
  __int128 Storage; // [rsp+48h] [rbp-50h] BYREF
  int v14; // [rsp+58h] [rbp-40h]

  v3 = *(_QWORD *)(a2 + 8);
  v5 = *(struct _NET_BUFFER **)(v3 + 8);
  v6 = *(_LIST_ENTRY **)(a2 + 216);
  v7 = *(_QWORD *)(*(_QWORD *)(a2 + 208) + 8LL);
  result = 0LL;
  Storage = 0LL;
  v14 = 0;
  if ( !byte_1C01FE768 || (*(_BYTE *)(v7 + 408) & 0x10) != 0 )
  {
    *(_DWORD *)(v3 + 140) = -1073741285;
  }
  else
  {
    NetioAdvanceNetBuffer(v5, 8u);
    *(_DWORD *)(a2 + 48) += 8;
    if ( v5->DataLength >= 0x14
      && (v9 = (const IN6_ADDR *)(a1 + 4),
          DataBuffer = NdisGetDataBuffer(v5, 0x14u, &Storage, 4u, 0),
          Ipv4AddressType((const UCHAR *)DataBuffer + 16) == NlatUnicast)
      && Ipv4AddressType(v9->u.Byte) == NlatUnicast )
    {
      v11 = IppRedirectPath(v6, *(_LIST_ENTRY **)(a2 + 208), (_DWORD *)DataBuffer + 4, *(_DWORD **)(a2 + 24), v9);
      if ( v11 )
      {
        if ( *(_DWORD *)v9->u.Byte != *((_DWORD *)DataBuffer + 4) )
        {
          memset(&LockHandle, 0, sizeof(LockHandle));
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v7 + 392), &LockHandle);
          while ( *(_DWORD *)(v7 + 400) )
            ;
          *((_BYTE *)v11 + 69) |= 2u;
          KeReleaseInStackQueuedSpinLock(&LockHandle);
        }
        IppDereferenceNeighbor((__int64)v11);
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
