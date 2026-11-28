/*
 * XREFs of ?_CleanupWaitWorkerWindow@CWakeFlow@@AAEXXZ @ 0x69C42CA3
 * Callers:
 *     ?StartFlow@CWakeFlow@@UAGJPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@PBG@Z @ 0x69C42930 (-StartFlow@CWakeFlow@@UAGJPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@PBG@Z.c)
 *     ?_SetupWaitWorkerWindow@CWakeFlow@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69C43025 (-_SetupWaitWorkerWindow@CWakeFlow@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall CWakeFlow::_CleanupWaitWorkerWindow(HWND *this)
{
  UINT_PTR v2; // [esp-4h] [ebp-8h]

  if ( this[5] )
  {
    LODWORD(v2) = 1;
    KillTimer(this[5], v2);
    DestroyWindow(this[5]);
    this[5] = 0;
  }
}
