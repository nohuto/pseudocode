/*
 * XREFs of TcpBwInPathBasedInboundEstimation @ 0x1C009AC50
 * Callers:
 *     TcpBwUpdateEre @ 0x1C004F8E0 (TcpBwUpdateEre.c)
 * Callees:
 *     <none>
 */

bool __fastcall TcpBwInPathBasedInboundEstimation(__int64 a1)
{
  char v1; // dl

  v1 = 0;
  if ( *(char *)(a1 + 664) < 0 )
    return *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 784) + 56LL) + 44LL) != 0;
  return v1;
}
