/*
 * XREFs of _CoInitializeEx@8 @ 0x10126C6E
 * Callers:
 *     ?_CleanupCB@CRegistryChangeListener@@AAEXXZ @ 0x103CF384 (-_CleanupCB@CRegistryChangeListener@@AAEXXZ.c)
 *     ?s_RegistryChangeCB@CRegistryChangeListener@@CGXPAU_TP_CALLBACK_INSTANCE@@PAXPAU_TP_WAIT@@J@Z @ 0x103CF430 (-s_RegistryChangeCB@CRegistryChangeListener@@CGXPAU_TP_CALLBACK_INSTANCE@@PAXPAU_TP_WAIT@@J@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall CoInitializeEx(LPVOID pvReserved, DWORD dwCoInit)
{
  return __imp__CoInitializeEx@8(pvReserved, dwCoInit);
}
