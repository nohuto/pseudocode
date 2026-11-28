/*
 * XREFs of ?_VerbCount@CRegistryVerbsContextMenu@@AAEIXZ @ 0x69925DB0
 * Callers:
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UAGJPAUHMENU__@@IIII@Z @ 0x699253E0 (-QueryContextMenu@CRegistryVerbsContextMenu@@UAGJPAUHMENU__@@IIII@Z.c)
 *     ?GetCommandString@CRegistryVerbsContextMenu@@UAGJIIPAIPADI@Z @ 0x6995D800 (-GetCommandString@CRegistryVerbsContextMenu@@UAGJIIPAIPADI@Z.c)
 *     ?_FindIndex@CRegistryVerbsContextMenu@@AAEIPBG@Z @ 0x69B1716D (-_FindIndex@CRegistryVerbsContextMenu@@AAEIPBG@Z.c)
 * Callees:
 *     ?_EnsureVerbs@CRegistryVerbsContextMenu@@AAEJI@Z @ 0x69925DD0 (-_EnsureVerbs@CRegistryVerbsContextMenu@@AAEJI@Z.c)
 */

unsigned int __thiscall CRegistryVerbsContextMenu::_VerbCount(CRegistryVerbsContextMenu *this)
{
  int v1; // esi
  int v3; // eax

  v1 = 0;
  if ( CRegistryVerbsContextMenu::_EnsureVerbs(this, 0) >= 0 )
  {
    v3 = *((_DWORD *)this + 16);
    if ( v3 )
      return *(_DWORD *)v3;
  }
  return v1;
}
