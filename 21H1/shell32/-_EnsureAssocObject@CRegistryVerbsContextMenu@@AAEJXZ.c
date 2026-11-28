/*
 * XREFs of ?_EnsureAssocObject@CRegistryVerbsContextMenu@@AAEJXZ @ 0x698FDCE1
 * Callers:
 *     ?_AddToRecentDocs@CRegistryVerbsContextMenu@@AAEXI@Z @ 0x698F28F2 (-_AddToRecentDocs@CRegistryVerbsContextMenu@@AAEXI@Z.c)
 *     ?_ShouldRemoveVerb@CRegistryVerbsContextMenu@@AAEHI@Z @ 0x698FD939 (-_ShouldRemoveVerb@CRegistryVerbsContextMenu@@AAEHI@Z.c)
 *     ?_EnsureVerbs@CRegistryVerbsContextMenu@@AAEJI@Z @ 0x69925DD0 (-_EnsureVerbs@CRegistryVerbsContextMenu@@AAEJI@Z.c)
 *     ?GetVerbAssocObject@CRegistryVerbsContextMenu@@QAEJPBGW4ASSOCQUERY@@ABU_GUID@@PAPAX@Z @ 0x69B16AA5 (-GetVerbAssocObject@CRegistryVerbsContextMenu@@QAEJPBGW4ASSOCQUERY@@ABU_GUID@@PAPAX@Z.c)
 *     ?_GetIcon@CRegistryVerbsContextMenu@@AAEJIPAGI@Z @ 0x69B17458 (-_GetIcon@CRegistryVerbsContextMenu@@AAEJIPAGI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     _AssocElemCreateForKey@16 @ 0x69A72950 (_AssocElemCreateForKey@16.c)
 */

int __thiscall CRegistryVerbsContextMenu::_EnsureAssocObject(CRegistryVerbsContextMenu *this)
{
  int result; // eax
  char *v3; // esi

  result = 0;
  v3 = (char *)this + 56;
  if ( !*((_DWORD *)this + 14) )
  {
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)this + 14);
    return AssocElemCreateForKey(
             &CLSID_AssocShellElement,
             *((_DWORD *)this + 15),
             &_GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
             v3);
  }
  return result;
}
