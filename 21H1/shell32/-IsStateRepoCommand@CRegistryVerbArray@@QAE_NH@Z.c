/*
 * XREFs of ?IsStateRepoCommand@CRegistryVerbArray@@QAE_NH@Z @ 0x69904970
 * Callers:
 *     ?_GetHandlerMultiSelectModel@CRegistryVerbsContextMenu@@AAE?AW4MULTI_SELECT_MODEL@@IW4ACTIVATION_MODEL@@@Z @ 0x699046C2 (-_GetHandlerMultiSelectModel@CRegistryVerbsContextMenu@@AAE-AW4MULTI_SELECT_MODEL@@IW4ACTIVATION.c)
 *     ?_IsAsyncStateHandler@CRegistryVerbsContextMenu@@AAEHI@Z @ 0x699047CF (-_IsAsyncStateHandler@CRegistryVerbsContextMenu@@AAEHI@Z.c)
 *     ?GetString@CRegistryVerbArray@@QAEJHPBGPAPAG@Z @ 0x69904922 (-GetString@CRegistryVerbArray@@QAEJHPBGPAPAG@Z.c)
 *     ?_Execute@CRegistryVerbsContextMenu@@AAEJPAU_CMINVOKECOMMANDINFOEX@@I@Z @ 0x69904BD1 (-_Execute@CRegistryVerbsContextMenu@@AAEJPAU_CMINVOKECOMMANDINFOEX@@I@Z.c)
 *     ?_GetHandlerActivationModel@CRegistryVerbsContextMenu@@AAE?AW4ACTIVATION_MODEL@@I@Z @ 0x69922C6A (-_GetHandlerActivationModel@CRegistryVerbsContextMenu@@AAE-AW4ACTIVATION_MODEL@@I@Z.c)
 * Callees:
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 */

bool __thiscall CRegistryVerbArray::IsStateRepoCommand(HDSA *this, int i)
{
  return *((_DWORD *)g_pfn_DSA_GetItemPtr(*this, i) + 1) == 0;
}
