/*
 * XREFs of TcpComputeLogarithm @ 0x1C0002D7C
 * Callers:
 *     TcpComputeProbeRtoTcbSend @ 0x1C0001FA4 (TcpComputeProbeRtoTcbSend.c)
 *     TcpMaxSackCount @ 0x1C0002D48 (TcpMaxSackCount.c)
 *     TcpTcbReassemblyCheckQuota @ 0x1C0066778 (TcpTcbReassemblyCheckQuota.c)
 *     TcpTcbReassemblyInsertNetBufferList @ 0x1C0067220 (TcpTcbReassemblyInsertNetBufferList.c)
 * Callees:
 *     <none>
 */

char __fastcall TcpComputeLogarithm(int a1)
{
  char v2; // r8

  if ( !a1 )
    return 0;
  v2 = (a1 & 0xFFFF0000) != 0 ? 32 : 16;
  if ( ((255 << ((a1 & 0xFFFF0000) != 0 ? 24 : 8)) & a1) == 0 )
  {
    do
      v2 -= 8;
    while ( ((255 << (v2 - 8)) & a1) == 0 );
  }
  for ( ; !_bittest(&a1, (unsigned __int8)(v2 - 1)); --v2 )
    ;
  return v2 - 1;
}
