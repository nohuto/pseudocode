/*
 * XREFs of ?s_ClosingSignaledHandler@CFileOpenPickerUIBase@@KGXPAU_TP_CALLBACK_INSTANCE@@PAXPAU_TP_WAIT@@J@Z @ 0x1031A2C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __stdcall CFileOpenPickerUIBase::s_ClosingSignaledHandler(
        PTP_CALLBACK_INSTANCE a1,
        PVOID hEvent,
        PTP_WAIT a3,
        TP_WAIT_RESULT a4)
{
  if ( a4 == 258 )
    SetEvent(hEvent);
}
