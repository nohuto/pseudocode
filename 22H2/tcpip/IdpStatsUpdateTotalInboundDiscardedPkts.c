/*
 * XREFs of IdpStatsUpdateTotalInboundDiscardedPkts @ 0x1C0253554
 * Callers:
 *     IdpInboundInternetTrafficCalloutClassifyV4 @ 0x1C025518C (IdpInboundInternetTrafficCalloutClassifyV4.c)
 *     IdpInboundInternetTrafficCalloutClassifyV6 @ 0x1C0255210 (IdpInboundInternetTrafficCalloutClassifyV6.c)
 * Callees:
 *     <none>
 */

void __fastcall IdpStatsUpdateTotalInboundDiscardedPkts(int a1)
{
  int v1; // ecx

  if ( a1 )
  {
    v1 = a1 - 1;
    if ( v1 )
    {
      if ( v1 == 2 )
        _InterlockedIncrement64(&qword_1C02029E8);
      else
        _InterlockedIncrement64(&qword_1C0202A00);
    }
    else
    {
      _InterlockedIncrement64(&qword_1C02029C0);
    }
  }
  else
  {
    _InterlockedIncrement64(&qword_1C02029A8);
  }
}
