/*
 * XREFs of ?s_ObjectSignaledHandler@CCrashDetector@@CGXPAU_TP_CALLBACK_INSTANCE@@PAXPAU_TP_WAIT@@J@Z @ 0x101BBF50
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

void __stdcall CCrashDetector::s_ObjectSignaledHandler(
        PTP_CALLBACK_INSTANCE a1,
        _DWORD *a2,
        PTP_WAIT a3,
        TP_WAIT_RESULT a4)
{
  if ( !a4 )
  {
    if ( *a2 )
      (*(void (__thiscall **)(_DWORD))(*(_DWORD *)*a2 + 4))(*a2);
  }
}
