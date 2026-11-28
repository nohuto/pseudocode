/*
 * XREFs of CoUninitialize_0 @ 0x1800B92BD
 * Callers:
 *     ?_CleanupCB@CRegistryChangeListener@@AEAAXXZ @ 0x1803FC210 (-_CleanupCB@CRegistryChangeListener@@AEAAXXZ.c)
 *     ?s_RegistryChangeCB@CRegistryChangeListener@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z @ 0x1803FC2C0 (-s_RegistryChangeCB@CRegistryChangeListener@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall CoUninitialize_0()
{
  CoUninitialize();
}
