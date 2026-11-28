/*
 * XREFs of ?IsStateRepoCommand@CRegistryVerbArray@@QEAA_NH@Z @ 0x1800BBFF4
 * Callers:
 *     ?_GetHandlerActivationModel@CRegistryVerbsContextMenu@@AEAA?AW4ACTIVATION_MODEL@@I@Z @ 0x18008B58C (-_GetHandlerActivationModel@CRegistryVerbsContextMenu@@AEAA-AW4ACTIVATION_MODEL@@I@Z.c)
 *     ?_Execute@CRegistryVerbsContextMenu@@AEAAJPEAU_CMINVOKECOMMANDINFOEX@@I@Z @ 0x1800BBEE4 (-_Execute@CRegistryVerbsContextMenu@@AEAAJPEAU_CMINVOKECOMMANDINFOEX@@I@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800ACA10 (DSA_GetItemPtr.c)
 */

bool __fastcall CRegistryVerbArray::IsStateRepoCommand(HDSA *this, int a2)
{
  return *((_QWORD *)g_pfn_DSA_GetItemPtr(*this, a2) + 1) == 0LL;
}
