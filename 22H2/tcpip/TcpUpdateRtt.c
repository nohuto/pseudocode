/*
 * XREFs of TcpUpdateRtt @ 0x1C00FF068
 * Callers:
 *     TcpEnqueueTcbSack @ 0x1C0002EEC (TcpEnqueueTcbSack.c)
 *     TcpDequeueTcbSend @ 0x1C00730E0 (TcpDequeueTcbSend.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpUpdateRtt(_DWORD *a1, unsigned int a2)
{
  int v4; // ecx
  int v5; // edx
  int v6; // ecx
  unsigned int v7; // r8d
  __int64 result; // rax
  int v9; // ecx

  v4 = a1[173];
  if ( (v4 & 1) != 0 )
  {
    v5 = a2 - (a1[150] >> 3);
    v6 = -v5;
    v7 = a1[151];
    if ( v5 >= 0 )
      v6 = v5;
    a1[150] += v5;
    result = v7 >> 2;
    a1[151] = v7 + v6 - result;
  }
  else
  {
    v9 = v4 | 1;
    a1[150] = 8 * a2;
    a1[151] = 2 * a2;
    a1[173] = v9;
    result = v9 & 0x3800000;
    if ( (unsigned int)result < 0x3800000 )
    {
      result = v9 & 0x700000;
      if ( (unsigned int)result < 0x700000 )
      {
        result = v9 ^ (v9 ^ (v9 + 0x100000)) & 0x700000u;
        a1[173] = result;
      }
    }
  }
  if ( a1[152] > a2 )
    a1[152] = a2;
  if ( a1[153] < a2 )
    a1[153] = a2;
  return result;
}
