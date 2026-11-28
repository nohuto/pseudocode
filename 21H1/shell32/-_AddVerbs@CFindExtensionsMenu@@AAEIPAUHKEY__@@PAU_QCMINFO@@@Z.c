/*
 * XREFs of ?_AddVerbs@CFindExtensionsMenu@@AAEIPAUHKEY__@@PAU_QCMINFO@@@Z @ 0x69AD6F88
 * Callers:
 *     ?Initialize@CFindExtensionsMenu@@QAE_NPAUHMENU__@@II@Z @ 0x69AD6CF8 (-Initialize@CFindExtensionsMenu@@QAE_NPAUHMENU__@@II@Z.c)
 * Callees:
 *     _DSA_Destroy@4 @ 0x69916530 (_DSA_Destroy@4.c)
 *     _DSA_Create@8 @ 0x699165C0 (_DSA_Create@8.c)
 *     ?HDXA_QueryContextMenu@@YGIPAU_DSA@@PAUIDataObject@@IQAPAUHKEY__@@QAV?$CComPtr@UIAssociationElement@@@ATL@@PBU_ITEMIDLIST_ABSOLUTE@@PAU_QCMINFO@@IPAU_DCA@@QAIPAUIUnknown@@@Z @ 0x69928A9D (-HDXA_QueryContextMenu@@YGIPAU_DSA@@PAUIDataObject@@IQAPAUHKEY__@@QAV-$CComPtr@UIAssociationElem.c)
 *     ?_AddItemsFromKey@@YGXPAU_DCA@@PAUHKEY__@@PBG2W4DCAADDFLAGS@@QAHQBQBGI@Z @ 0x69958307 (-_AddItemsFromKey@@YGXPAU_DCA@@PAUHKEY__@@PBG2W4DCAADDFLAGS@@QAHQBQBGI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

UINT __thiscall CFindExtensionsMenu::_AddVerbs(CFindExtensionsMenu *this, HKEY a2, struct _QCMINFO *a3)
{
  UINT idCmdFirst; // edi
  HDSA v5; // eax
  struct _DSA *v6; // eax
  struct _DSA *v7; // esi
  int v9; // [esp+10h] [ebp-8h] BYREF

  v9 = (int)a2;
  idCmdFirst = a3->idCmdFirst;
  v5 = DSA_Create(36, 4);
  *((_DWORD *)this + 2) = v5;
  if ( v5 )
  {
    v6 = DSA_Create(16, 4);
    v7 = v6;
    if ( v6 )
    {
      _AddItemsFromKey(v6, a2, 0, 0, 0, 0, 0, 0);
      idCmdFirst = HDXA_QueryContextMenu(*((struct _DSA **)this + 2), 0, 1u, (int)&v9, 0, 0, (int)a3, 0, v7, 0, 0);
      DSA_Destroy(v7);
    }
  }
  return idCmdFirst;
}
