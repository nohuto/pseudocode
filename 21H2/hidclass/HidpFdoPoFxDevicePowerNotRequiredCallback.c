/*
 * XREFs of HidpFdoPoFxDevicePowerNotRequiredCallback @ 0x1C000FF00
 * Callers:
 *     <none>
 * Callees:
 *     HIDSM_AddEvent @ 0x1C000B510 (HIDSM_AddEvent.c)
 *     WPP_RECORDER_SF_q @ 0x1C000C760 (WPP_RECORDER_SF_q.c)
 */

void __fastcall HidpFdoPoFxDevicePowerNotRequiredCallback(__int64 a1)
{
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_q(
      *(_QWORD *)(a1 + 672),
      4,
      9,
      46,
      (__int64)&WPP_0f597b2ead513fe8c07c8bdf89711e9e_Traceguids,
      *(_QWORD *)a1);
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 2088), 1, 0) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_q(
        *(_QWORD *)(a1 + 672),
        4,
        9,
        47,
        (__int64)&WPP_0f597b2ead513fe8c07c8bdf89711e9e_Traceguids,
        *(_QWORD *)a1);
    PoFxCompleteDevicePowerNotRequired(*(_QWORD *)(a1 + 696));
  }
  else
  {
    HIDSM_AddEvent((char *)(a1 + 704), 2019);
  }
}
