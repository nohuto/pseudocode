/*
 * XREFs of ?_CleanupWaitWorkerWindow@CWakeFlow@@AEAAXXZ @ 0x1804A4D44
 * Callers:
 *     ?StartFlow@CWakeFlow@@UEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBG@Z @ 0x1804A4910 (-StartFlow@CWakeFlow@@UEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBG@Z.c)
 *     ?_SetupWaitWorkerWindow@CWakeFlow@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804A5298 (-_SetupWaitWorkerWindow@CWakeFlow@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CWakeFlow::_CleanupWaitWorkerWindow(CWakeFlow *this)
{
  HWND v2; // rcx

  v2 = (HWND)*((_QWORD *)this + 4);
  if ( v2 )
  {
    KillTimer(v2, 1uLL);
    DestroyWindow(*((HWND *)this + 4));
    *((_QWORD *)this + 4) = 0LL;
  }
}
