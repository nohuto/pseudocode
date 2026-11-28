/*
 * XREFs of ?_MinProgressRatio@COperationStatusService@@AAE?AUUPDATE_PROGRESS_VALUES@@ABU2@0@Z @ 0x69B27329
 * Callers:
 *     ?UpdateProgress@COperationStatusService@@UAGJXZ @ 0x69B21C60 (-UpdateProgress@COperationStatusService@@UAGJXZ.c)
 * Callees:
 *     <none>
 */

void *__stdcall COperationStatusService::_MinProgressRatio(
        unsigned __int64 *a1,
        unsigned __int64 *a2,
        unsigned __int64 *a3)
{
  double v3; // st7
  double v4; // st6
  unsigned __int64 *v5; // esi
  void *result; // eax

  v3 = 0.0;
  if ( a3[1] )
    v4 = (double)*a3 / (double)a3[1];
  else
    v4 = 0.0;
  v5 = a2;
  if ( a2[1] )
    v3 = (double)*a2 / (double)a2[1];
  if ( v4 <= v3 )
    v5 = a3;
  result = a1;
  qmemcpy(a1, v5, 0x30u);
  return result;
}
