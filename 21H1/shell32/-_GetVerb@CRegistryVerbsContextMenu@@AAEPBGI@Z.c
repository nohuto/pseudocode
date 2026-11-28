/*
 * XREFs of ?_GetVerb@CRegistryVerbsContextMenu@@AAEPBGI@Z @ 0x6990453A
 * Callers:
 *     ?_GetMenuString@CRegistryVerbsContextMenu@@AAEHIIPAGI@Z @ 0x69904566 (-_GetMenuString@CRegistryVerbsContextMenu@@AAEHIIPAGI@Z.c)
 *     ?_MapVerbForInvoke@CRegistryVerbsContextMenu@@AAEJPAU_CMINVOKECOMMANDINFOEX@@PAI@Z @ 0x69904B8C (-_MapVerbForInvoke@CRegistryVerbsContextMenu@@AAEJPAU_CMINVOKECOMMANDINFOEX@@PAI@Z.c)
 * Callees:
 *     ?_EnsureVerbs@CRegistryVerbsContextMenu@@AAEJI@Z @ 0x69925DD0 (-_EnsureVerbs@CRegistryVerbsContextMenu@@AAEJI@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 */

const unsigned __int16 *__thiscall CRegistryVerbsContextMenu::_GetVerb(HDSA *this, int i)
{
  if ( CRegistryVerbsContextMenu::_EnsureVerbs((CRegistryVerbsContextMenu *)this, i) < 0 )
    return 0;
  else
    return (const unsigned __int16 *)((char *)g_pfn_DSA_GetItemPtr(this[16], i) + 8);
}
