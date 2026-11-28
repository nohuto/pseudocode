/*
 * XREFs of TcpTimerUpdateOnDemandQuotas @ 0x1C010B3F4
 * Callers:
 *     TcpResetSend @ 0x1C00FE318 (TcpResetSend.c)
 *     TcpGetIsn @ 0x1C010B5B8 (TcpGetIsn.c)
 * Callees:
 *     TcpUpdateIsnGenerator @ 0x1C010BEC4 (TcpUpdateIsnGenerator.c)
 */

__int64 __fastcall TcpTimerUpdateOnDemandQuotas(_DWORD *a1, unsigned int a2)
{
  __int64 result; // rax
  bool v3; // sf

  result = a2 - a1[87];
  if ( (unsigned int)result >= 0xA )
  {
    v3 = (int)a1[96] < 0;
    a1[87] = a2;
    if ( v3 )
      ++a1[97];
    a1[96] = 50;
    return TcpUpdateIsnGenerator(a2);
  }
  return result;
}
