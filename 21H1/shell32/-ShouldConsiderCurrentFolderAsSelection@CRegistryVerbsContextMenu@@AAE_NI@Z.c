/*
 * XREFs of ?ShouldConsiderCurrentFolderAsSelection@CRegistryVerbsContextMenu@@AAE_NI@Z @ 0x69904A44
 * Callers:
 *     ?_GetMenuString@CRegistryVerbsContextMenu@@AAEHIIPAGI@Z @ 0x69904566 (-_GetMenuString@CRegistryVerbsContextMenu@@AAEHIIPAGI@Z.c)
 *     ?_Execute@CRegistryVerbsContextMenu@@AAEJPAU_CMINVOKECOMMANDINFOEX@@I@Z @ 0x69904BD1 (-_Execute@CRegistryVerbsContextMenu@@AAEJPAU_CMINVOKECOMMANDINFOEX@@I@Z.c)
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UAGJPAUHMENU__@@IIII@Z @ 0x699253E0 (-QueryContextMenu@CRegistryVerbsContextMenu@@UAGJPAUHMENU__@@IIII@Z.c)
 *     ?_GetHelpText@CRegistryVerbsContextMenu@@AAEJIIPADI@Z @ 0x69B172E5 (-_GetHelpText@CRegistryVerbsContextMenu@@AAEJIIPADI@Z.c)
 * Callees:
 *     ?_IsValuePresent@CRegistryVerbsContextMenu@@AAEHIPBG@Z @ 0x6992165F (-_IsValuePresent@CRegistryVerbsContextMenu@@AAEHIPBG@Z.c)
 */

bool __thiscall CRegistryVerbsContextMenu::ShouldConsiderCurrentFolderAsSelection(
        CRegistryVerbsContextMenu *this,
        unsigned int a2)
{
  char v2; // bl

  v2 = 0;
  if ( !*((_DWORD *)this + 12) && !*((_DWORD *)this + 11) )
    return CRegistryVerbsContextMenu::_IsValuePresent(this, a2, L"CurrentFolderAsSelection") != 0;
  return v2;
}
