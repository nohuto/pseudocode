/*
 * XREFs of ?_IsValuePresent@CRegistryVerbsContextMenu@@AAEHIPBG@Z @ 0x6992165F
 * Callers:
 *     ?_SupportsType@CRegistryVerbsContextMenu@@AAEHI@Z @ 0x698FDD30 (-_SupportsType@CRegistryVerbsContextMenu@@AAEHI@Z.c)
 *     ?_IsAsyncStateHandler@CRegistryVerbsContextMenu@@AAEHI@Z @ 0x699047CF (-_IsAsyncStateHandler@CRegistryVerbsContextMenu@@AAEHI@Z.c)
 *     ?ShouldConsiderCurrentFolderAsSelection@CRegistryVerbsContextMenu@@AAE_NI@Z @ 0x69904A44 (-ShouldConsiderCurrentFolderAsSelection@CRegistryVerbsContextMenu@@AAE_NI@Z.c)
 *     ?InvokeCommand@CRegistryVerbsContextMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69904CA0 (-InvokeCommand@CRegistryVerbsContextMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?_IsVisible@CRegistryVerbsContextMenu@@AAEHHI@Z @ 0x6991E154 (-_IsVisible@CRegistryVerbsContextMenu@@AAEHHI@Z.c)
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UAGJPAUHMENU__@@IIII@Z @ 0x699253E0 (-QueryContextMenu@CRegistryVerbsContextMenu@@UAGJPAUHMENU__@@IIII@Z.c)
 * Callees:
 *     ?GetValue@CRegistryVerbArray@@QAEJHPBG0PAKPAX1@Z @ 0x69921685 (-GetValue@CRegistryVerbArray@@QAEJHPBG0PAKPAX1@Z.c)
 */

BOOL __thiscall CRegistryVerbsContextMenu::_IsValuePresent(
        CRegistryVerbsContextMenu *this,
        unsigned int a2,
        const unsigned __int16 *pszValue)
{
  return CRegistryVerbArray::GetValue((CRegistryVerbsContextMenu *)((char *)this + 64), a2, 0, pszValue, 0, 0, 0) >= 0;
}
