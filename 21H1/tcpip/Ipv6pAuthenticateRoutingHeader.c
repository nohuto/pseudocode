/*
 * XREFs of Ipv6pAuthenticateRoutingHeader @ 0x1C019BBD0
 * Callers:
 *     <none>
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C002E720 (NetioAdvanceNetBuffer.c)
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     memmove @ 0x1C009C580 (memmove.c)
 *     IppPerformDeferredAhProcessing @ 0x1C017A900 (IppPerformDeferredAhProcessing.c)
 */

void __fastcall Ipv6pAuthenticateRoutingHeader(
        __int64 a1,
        struct _NET_BUFFER *a2,
        _BYTE *a3,
        unsigned __int8 *a4,
        void **a5,
        char *a6)
{
  unsigned __int8 v6; // al
  _BYTE *DataBuffer; // rax
  ULONG v12; // ebp
  PVOID v13; // rax
  void *v14; // rsi
  unsigned __int8 *PoolWithTagPriority; // rax
  unsigned __int8 *v16; // rdi
  __int128 v17; // xmm0
  __int64 Storage; // [rsp+30h] [rbp-58h] BYREF

  v6 = *a4;
  Storage = 0LL;
  IppPerformDeferredAhProcessing((__int64)Ipv6Global, a1, *a5, *a6, v6, 43);
  *a4 = 43;
  DataBuffer = NdisGetDataBuffer(a2, 8u, &Storage, 1u, 0);
  *a3 = *DataBuffer;
  v12 = 8 * (unsigned __int8)DataBuffer[1] + 8;
  v13 = NdisGetDataBuffer(a2, v12, 0LL, 1u, 0);
  *a6 = 0;
  v14 = v13;
  if ( !v13 || *((_BYTE *)v13 + 3) )
  {
    PoolWithTagPriority = (unsigned __int8 *)ExAllocatePoolWithTagPriority(
                                               (POOL_TYPE)512,
                                               v12,
                                               0x676E7049u,
                                               LowPoolPriority);
    v16 = PoolWithTagPriority;
    if ( PoolWithTagPriority )
    {
      *a6 = 1;
      if ( v14 )
        memmove(PoolWithTagPriority, v14, v12);
      else
        NdisGetDataBuffer(a2, v12, PoolWithTagPriority, 1u, 0);
      if ( v16[3] )
      {
        memmove(v16 + 24, v16 + 8, 16LL * v16[3] - 16);
        v17 = *(_OWORD *)*(_QWORD *)(a1 + 240);
        v16[3] = 0;
        *(_OWORD *)(v16 + 8) = v17;
      }
    }
  }
  *a5 = v14;
  NetioAdvanceNetBuffer(a2, v12);
}
