/*
 * XREFs of TcpExpectedReceiveNext @ 0x1C0109C9C
 * Callers:
 *     TcpTcbFastDatagram @ 0x1C0015A10 (TcpTcbFastDatagram.c)
 *     TcpTcbCarefulDatagram @ 0x1C001AB90 (TcpTcbCarefulDatagram.c)
 *     TcpInspectReceive @ 0x1C004F4CC (TcpInspectReceive.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpExpectedReceiveNext(_QWORD *a1)
{
  _QWORD *v1; // r8
  __int64 v2; // rdx

  v1 = (_QWORD *)a1[68];
  v2 = 0LL;
  if ( v1 )
    v2 = v1[4] + v1[9] + v1[10] - v1[11];
  return v2 + a1[59] + a1[64] + a1[65] - a1[66];
}
