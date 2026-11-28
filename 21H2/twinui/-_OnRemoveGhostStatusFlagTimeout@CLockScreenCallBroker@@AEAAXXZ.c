/*
 * XREFs of ?_OnRemoveGhostStatusFlagTimeout@CLockScreenCallBroker@@AEAAXXZ @ 0x1802AF08C
 * Callers:
 *     ?v_WndProc@CLockScreenCallBroker@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1802AF4B0 (-v_WndProc@CLockScreenCallBroker@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CLockScreenCallBroker::_OnRemoveGhostStatusFlagTimeout(HWND *this)
{
  HWND v2; // rcx

  KillTimer(this[11], 2uLL);
  v2 = this[43];
  if ( v2 )
    (*(void (__fastcall **)(HWND, __int64))(*(_QWORD *)v2 + 296LL))(v2, 1LL);
}
