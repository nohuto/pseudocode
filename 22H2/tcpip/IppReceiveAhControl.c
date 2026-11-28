/*
 * XREFs of IppReceiveAhControl @ 0x1C0178FF0
 * Callers:
 *     <none>
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C0030530 (NetioAdvanceNetBuffer.c)
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 */

__int64 __fastcall IppReceiveAhControl(__int64 a1)
{
  __int64 result; // rax
  struct _NET_BUFFER *v3; // rsi
  unsigned __int8 *DataBuffer; // rbx
  __int64 Storage; // [rsp+30h] [rbp-28h] BYREF
  int v6; // [rsp+38h] [rbp-20h]

  Storage = 0LL;
  v6 = 0;
  result = *(_QWORD *)(a1 + 8);
  v3 = *(struct _NET_BUFFER **)(result + 8);
  if ( v3->DataLength >= 0xC )
  {
    DataBuffer = (unsigned __int8 *)NdisGetDataBuffer(v3, 0xCu, &Storage, 1u, 0);
    NetioAdvanceNetBuffer(v3, 0xCu);
    *(_DWORD *)(a1 + 48) += 12;
    *(_DWORD *)(a1 + 44) = *DataBuffer;
    result = *(_QWORD *)(a1 + 8);
    *(_DWORD *)(result + 140) = 261;
  }
  else
  {
    *(_DWORD *)(result + 140) = -1073741250;
  }
  return result;
}
