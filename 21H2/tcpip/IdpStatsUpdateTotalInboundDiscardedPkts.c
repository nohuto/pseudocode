/*
 * XREFs of IdpStatsUpdateTotalInboundDiscardedPkts @ 0x1C0254554
 * Callers:
 *     IdpInboundInternetTrafficCalloutClassifyV4 @ 0x1C025618C (IdpInboundInternetTrafficCalloutClassifyV4.c)
 *     IdpInboundInternetTrafficCalloutClassifyV6 @ 0x1C0256210 (IdpInboundInternetTrafficCalloutClassifyV6.c)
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
        _InterlockedIncrement64(&qword_1C0203A28);
      else
        _InterlockedIncrement64(&qword_1C0203A40);
    }
    else
    {
      _InterlockedIncrement64(&qword_1C0203A00);
    }
  }
  else
  {
    _InterlockedIncrement64(&qword_1C02039E8);
  }
}
