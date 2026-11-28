/*
 * XREFs of _CoUninitialize@0 @ 0x10126C7E
 * Callers:
 *     ?_CleanupCB@CRegistryChangeListener@@AAEXXZ @ 0x103CF384 (-_CleanupCB@CRegistryChangeListener@@AAEXXZ.c)
 *     ?s_RegistryChangeCB@CRegistryChangeListener@@CGXPAU_TP_CALLBACK_INSTANCE@@PAXPAU_TP_WAIT@@J@Z @ 0x103CF430 (-s_RegistryChangeCB@CRegistryChangeListener@@CGXPAU_TP_CALLBACK_INSTANCE@@PAXPAU_TP_WAIT@@J@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall CoUninitialize()
{
  __imp__CoUninitialize@0();
}
