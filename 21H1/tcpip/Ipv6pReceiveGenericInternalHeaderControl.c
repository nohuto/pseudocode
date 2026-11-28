/*
 * XREFs of Ipv6pReceiveGenericInternalHeaderControl @ 0x1C0199540
 * Callers:
 *     <none>
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C002E720 (NetioAdvanceNetBuffer.c)
 */

unsigned __int8 *__fastcall Ipv6pReceiveGenericInternalHeaderControl(__int64 a1)
{
  __int64 v1; // rsi
  unsigned __int8 *result; // rax
  struct _NET_BUFFER *v4; // rdi
  unsigned __int8 *v5; // r14
  ULONG v6; // ebp
  __int16 Storage; // [rsp+50h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  result = 0LL;
  Storage = 0;
  v4 = *(struct _NET_BUFFER **)(v1 + 8);
  if ( v4->DataLength < 2
    || (result = (unsigned __int8 *)NdisGetDataBuffer(v4, 2u, &Storage, 1u, 0),
        v5 = result,
        v6 = 8 * result[1] + 8,
        v4->DataLength < v6) )
  {
    *(_DWORD *)(v1 + 140) = -1073741250;
  }
  else
  {
    NetioAdvanceNetBuffer(v4, v6);
    *(_DWORD *)(a1 + 48) += v6;
    *(_DWORD *)(a1 + 44) = *v5;
    result = *(unsigned __int8 **)(a1 + 8);
    *((_DWORD *)result + 35) = 261;
  }
  return result;
}
