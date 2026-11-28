/*
 * XREFs of IdpStatsUpdateTotalInboundAllowedPkts @ 0x1C0253508
 * Callers:
 *     IdpInboundInternetTrafficCalloutClassifyV4 @ 0x1C025518C (IdpInboundInternetTrafficCalloutClassifyV4.c)
 *     IdpInboundInternetTrafficCalloutClassifyV6 @ 0x1C0255210 (IdpInboundInternetTrafficCalloutClassifyV6.c)
 * Callees:
 *     <none>
 */

void __fastcall IdpStatsUpdateTotalInboundAllowedPkts(int a1)
{
  int v1; // ecx
  int v2; // ecx

  if ( a1 )
  {
    v1 = a1 - 1;
    if ( v1 )
    {
      v2 = v1 - 1;
      if ( v2 )
      {
        if ( v2 == 1 )
          _InterlockedIncrement64(&qword_1C0202898);
        else
          _InterlockedIncrement64(&qword_1C02028B0);
      }
      else
      {
        _InterlockedIncrement64(&qword_1C0202888);
      }
    }
    else
    {
      _InterlockedIncrement64(&qword_1C0202870);
    }
  }
  else
  {
    _InterlockedIncrement64(&qword_1C0202850);
  }
}
