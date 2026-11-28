/*
 * XREFs of TcpComputeTcbRcvWnd @ 0x1C006577C
 * Callers:
 *     TcpTcbKeepAliveSend @ 0x1C0065244 (TcpTcbKeepAliveSend.c)
 *     TcpTryToIncreaseTcbRcvWnd @ 0x1C00A31A4 (TcpTryToIncreaseTcbRcvWnd.c)
 * Callees:
 *     TcpTotalAvailableTcbInput @ 0x1C0064328 (TcpTotalAvailableTcbInput.c)
 */

__int64 __fastcall TcpComputeTcbRcvWnd(__int64 a1)
{
  unsigned int v1; // edx
  int v3; // eax
  _DWORD *v4; // rcx
  int v5; // r9d
  unsigned int v6; // r8d
  unsigned int v7; // r10d
  unsigned int v8; // r8d

  if ( (*(_DWORD *)(a1 + 116) & 0x800) != 0 )
  {
    v3 = TcpTotalAvailableTcbInput(a1);
    v1 = v4[106];
    v7 = v6 - v3;
    v8 = v6 >> 1;
    if ( v8 >= v4[41] )
      v8 = v4[41];
    if ( (int)(v7 - v1) >= (int)v8 )
    {
      v4[106] = v7;
      v1 = v7;
    }
    v4[29] = v5 & 0xFFFFF7FF;
  }
  else
  {
    return *(unsigned int *)(a1 + 424);
  }
  return v1;
}
