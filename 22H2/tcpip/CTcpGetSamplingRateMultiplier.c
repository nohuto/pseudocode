/*
 * XREFs of CTcpGetSamplingRateMultiplier @ 0x1C0116BB8
 * Callers:
 *     CTcpTryToIncreaseCongestionWindow @ 0x1C0117504 (CTcpTryToIncreaseCongestionWindow.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTcpGetSamplingRateMultiplier(unsigned int a1, unsigned int a2)
{
  __int64 v3; // rcx
  char *v4; // rax

  if ( a1 > 0x1E654 )
  {
    if ( a1 > 0x1310DC )
    {
      if ( a1 > 0xBEBA2C )
      {
        v3 = 40LL;
        if ( a1 <= 0x1DCD45C )
          v3 = 30LL;
      }
      else
      {
        v3 = 20LL;
      }
    }
    else
    {
      v3 = 10LL;
    }
  }
  else
  {
    v3 = 0LL;
  }
  if ( a2 > 0x64 )
  {
    if ( a2 > 0xC8 )
    {
      if ( a2 > 0x12C )
      {
        v4 = (char *)&unk_1C01D276E;
        if ( a2 > 0x190 )
          v4 = (char *)&unk_1C01D2770;
      }
      else
      {
        v4 = (char *)&unk_1C01D276C;
      }
    }
    else
    {
      v4 = (char *)&unk_1C01D276A;
    }
  }
  else
  {
    v4 = (char *)&SamplingRateMultiplier;
  }
  return *(unsigned __int16 *)&v4[v3];
}
