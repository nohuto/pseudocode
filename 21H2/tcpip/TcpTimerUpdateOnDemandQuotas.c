/*
 * XREFs of TcpTimerUpdateOnDemandQuotas @ 0x1C010CB14
 * Callers:
 *     TcpResetSend @ 0x1C00FFA38 (TcpResetSend.c)
 *     TcpGetIsn @ 0x1C010CCD8 (TcpGetIsn.c)
 * Callees:
 *     TcpUpdateIsnGenerator @ 0x1C010D5E4 (TcpUpdateIsnGenerator.c)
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
