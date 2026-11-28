/*
 * XREFs of TcpMaxSackCount @ 0x1C0050004
 * Callers:
 *     TcpEnqueueTcbSack @ 0x1C00501A8 (TcpEnqueueTcbSack.c)
 * Callees:
 *     TcpComputeLogarithm @ 0x1C0050038 (TcpComputeLogarithm.c)
 */

__int64 __fastcall TcpMaxSackCount(__int64 a1, __int64 a2)
{
  unsigned int v2; // r11d
  __int64 result; // rax

  v2 = (unsigned __int8)TcpComputeLogarithm((unsigned int)(*(_DWORD *)(a1 + 132) - *(_DWORD *)(a1 + 124)), a2);
  result = 6LL;
  if ( (unsigned __int8)v2 >= 6u )
    return v2;
  return result;
}
