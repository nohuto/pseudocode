/*
 * XREFs of ?_OnRemoveGhostStatusFlagTimeout@CLockScreenCallBroker@@AAEXXZ @ 0x102C7DBE
 * Callers:
 *     ?v_WndProc@CLockScreenCallBroker@@EAEJPAUHWND__@@IIJ@Z @ 0x102C80E0 (-v_WndProc@CLockScreenCallBroker@@EAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

void __thiscall CLockScreenCallBroker::_OnRemoveGhostStatusFlagTimeout(HWND *this)
{
  HWND v2; // ecx
  UINT_PTR v3; // [esp-4h] [ebp-8h]

  LODWORD(v3) = 2;
  KillTimer(this[12], v3);
  v2 = this[48];
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, HWND, int))(*(_DWORD *)v2 + 148))(*(_DWORD *)(*(_DWORD *)v2 + 148), v2, 1);
}
