/*
 * XREFs of ?ReleaseWndRef@CImpWorkerWndProc@@AEAAXXZ @ 0x1800C3610
 * Callers:
 *     ?OnWindowDestroyed@CImpWorkerWndProc@@AEAAXXZ @ 0x1800C35DC (-OnWindowDestroyed@CImpWorkerWndProc@@AEAAXXZ.c)
 *     ?s_WndProc@CImpWorkerWndProc@@KA_JPEAUHWND__@@I_K_J@Z @ 0x18014EDB0 (-s_WndProc@CImpWorkerWndProc@@KA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CImpWorkerWndProc::ReleaseWndRef(HANDLE *this)
{
  if ( *((_BYTE *)this + 16) )
  {
    if ( (*((_DWORD *)this + 5))-- == 1 )
      SetEvent(this[3]);
  }
}
