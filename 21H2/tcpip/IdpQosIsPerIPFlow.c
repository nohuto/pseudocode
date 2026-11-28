/*
 * XREFs of IdpQosIsPerIPFlow @ 0x1C02551D4
 * Callers:
 *     IdpQosUpdateStatisticsForFlow @ 0x1C0188B48 (IdpQosUpdateStatisticsForFlow.c)
 *     IdpQosCreateFlow @ 0x1C0254B0C (IdpQosCreateFlow.c)
 *     IdpQosCreateOrRefFlow @ 0x1C0254D00 (IdpQosCreateOrRefFlow.c)
 *     IdpQosDeleteFlow @ 0x1C0254FE4 (IdpQosDeleteFlow.c)
 *     IdpQosDerefFlow @ 0x1C025505C (IdpQosDerefFlow.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 */

_BOOL8 __fastcall IdpQosIsPerIPFlow(__int64 a1)
{
  __int64 v1; // rdx

  v1 = -*(_QWORD *)(a1 + 12);
  if ( !*(_QWORD *)(a1 + 12) )
    v1 = -*(_QWORD *)(a1 + 20);
  return v1 != 0;
}
