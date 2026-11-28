/*
 * XREFs of ?InitializeTrustedComponentForegroundControl@CInitializeAutoPlayForegroundControl@@UAGJPAUITrustedComponentForegroundControl@@@Z @ 0x69ACB840
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Enter@CCritSecDelayInitBase@@QAEXXZ @ 0x698FCF19 (-Enter@CCritSecDelayInitBase@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

int __stdcall CInitializeAutoPlayForegroundControl::InitializeTrustedComponentForegroundControl(
        CInitializeAutoPlayForegroundControl *this,
        struct ITrustedComponentForegroundControl *a2)
{
  CCritSecDelayInitBase::Enter(&g_csAutoPlayForegroundControl);
  if ( g_pAutoPlayForegroundControl )
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)g_pAutoPlayForegroundControl + 8))(
      *(_DWORD *)(*(_DWORD *)g_pAutoPlayForegroundControl + 8),
      g_pAutoPlayForegroundControl);
  g_pAutoPlayForegroundControl = a2;
  (*(void (__thiscall **)(_DWORD, struct ITrustedComponentForegroundControl *))(*(_DWORD *)a2 + 4))(
    *(_DWORD *)(*(_DWORD *)a2 + 4),
    a2);
  LeaveCriticalSection(&g_csAutoPlayForegroundControl);
  return 0;
}
