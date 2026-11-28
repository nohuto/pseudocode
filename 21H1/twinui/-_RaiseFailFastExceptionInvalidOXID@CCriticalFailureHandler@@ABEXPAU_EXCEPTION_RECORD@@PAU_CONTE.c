/*
 * XREFs of ?_RaiseFailFastExceptionInvalidOXID@CCriticalFailureHandler@@ABEXPAU_EXCEPTION_RECORD@@PAU_CONTEXT@@K@Z @ 0x103CC5F6
 * Callers:
 *     ?_RaiseFailFastException@CCriticalFailureHandler@@ABEXJPAK0@Z @ 0x103CC547 (-_RaiseFailFastException@CCriticalFailureHandler@@ABEXJPAK0@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall CCriticalFailureHandler::_RaiseFailFastExceptionInvalidOXID(
        CCriticalFailureHandler *this,
        PEXCEPTION_RECORD pExceptionRecord,
        struct _CONTEXT *a3,
        unsigned int a4)
{
  RaiseFailFastException(pExceptionRecord, 0, 1u);
}
