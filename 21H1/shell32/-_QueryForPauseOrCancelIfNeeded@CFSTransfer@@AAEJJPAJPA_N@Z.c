/*
 * XREFs of ?_QueryForPauseOrCancelIfNeeded@CFSTransfer@@AAEJJPAJPA_N@Z @ 0x69C1991A
 * Callers:
 *     ?_CopyProgressCallback@CFSTransfer@@AAE?AW4_COPYFILE2_MESSAGE_ACTION@@PBUCOPYFILE2_MESSAGE@@@Z @ 0x69C16F54 (-_CopyProgressCallback@CFSTransfer@@AAE-AW4_COPYFILE2_MESSAGE_ACTION@@PBUCOPYFILE2_MESSAGE@@@Z.c)
 * Callees:
 *     ?UpdateProgress@CFSTransfer@@UAGJ_K0HHHH@Z @ 0x69C161C0 (-UpdateProgress@CFSTransfer@@UAGJ_K0HHHH@Z.c)
 *     _MicrosoftTelemetryAssertTriggeredNoArgs@0 @ 0x69CC3DA1 (_MicrosoftTelemetryAssertTriggeredNoArgs@0.c)
 */

int __thiscall CFSTransfer::_QueryForPauseOrCancelIfNeeded(CFSTransfer *this, int a2, int *a3, bool *a4)
{
  int updated; // esi
  int v5; // ebx

  updated = a2;
  v5 = 0;
  *a4 = 0;
  *a3 = -2147467259;
  if ( a2 != 2555919 && a2 != -2144927744 )
    updated = CFSTransfer::UpdateProgress((CFSTransfer *)((char *)this + 8), 0LL, 0LL, 0, 0, 0, 0);
  if ( updated != 2555919 && updated >= 0 )
    return 1;
  *a3 = updated;
  *a4 = updated < 0;
  return v5;
}
