/*
 * XREFs of ?_CreatePropertyStore@CLibrariesFolderBase@@AAEJPAUIShellFolder@@PBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z @ 0x69C40EAB
 * Callers:
 *     ?_WrapPropertyStore@CLibrariesFolderBase@@AAEJPAUIShellFolder@@PBU_ITEMID_CHILD@@PAUIUnknown@@KABU_GUID@@PAPAX@Z @ 0x69C41C3D (-_WrapPropertyStore@CLibrariesFolderBase@@AAEJPAUIShellFolder@@PBU_ITEMID_CHILD@@PAUIUnknown@@KA.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetStringProperty@@YGJPAUIShellFolder2@@PBU_ITEMID_CHILD@@ABU_tagpropertykey@@PAGI@Z @ 0x698AA523 (-GetStringProperty@@YGJPAUIShellFolder2@@PBU_ITEMID_CHILD@@ABU_tagpropertykey@@PAGI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     _DisplayNameOfW@20 @ 0x69914040 (_DisplayNameOfW@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?Set@PropertyStoreHelper@wil@@QBEJABU_tagpropertykey@@ABUtagPROPVARIANT@@@Z @ 0x69A83BC3 (-Set@PropertyStoreHelper@wil@@QBEJABU_tagpropertykey@@ABUtagPROPVARIANT@@@Z.c)
 */

HRESULT __thiscall CLibrariesFolderBase::_CreatePropertyStore(
        CLibrariesFolderBase *this,
        struct IShellFolder *a2,
        const struct _ITEMID_CHILD *pidl,
        const struct _GUID *a4,
        void **a5)
{
  HRESULT StringProperty; // edi
  unsigned __int16 *v7; // [esp+0h] [ebp-248h]
  unsigned int v8; // [esp+4h] [ebp-244h]
  struct tagPROPVARIANT v9; // [esp+10h] [ebp-238h] BYREF
  void **v10; // [esp+20h] [ebp-228h]
  const struct _ITEMID_CHILD *v11; // [esp+24h] [ebp-224h]
  void *v12; // [esp+28h] [ebp-220h] BYREF
  void *ppv; // [esp+2Ch] [ebp-21Ch] BYREF
  WCHAR pszPath[266]; // [esp+30h] [ebp-218h] BYREF
  int v15; // [esp+244h] [ebp-4h]

  v11 = pidl;
  v10 = a5;
  *a5 = 0;
  ppv = 0;
  v15 = 0;
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&ppv);
  StringProperty = PSCreateMemoryPropertyStore(&_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &ppv);
  if ( StringProperty >= 0 )
  {
    StringProperty = DisplayNameOfW((CControlPanelCategoryFolder *)a2, pidl, (enum CPVIEW)32769, pszPath, 0x104u);
    if ( StringProperty >= 0 )
    {
      PathRemoveExtensionW(pszPath);
      v9.vt = 31;
      v9.lVal = (LONG)pszPath;
      StringProperty = wil::PropertyStoreHelper::Set((wil::PropertyStoreHelper *)&ppv, &PKEY_FileName, &v9);
      if ( StringProperty >= 0 )
      {
        StringProperty = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellFolder *, const IID *const, void **), struct IShellFolder *, GUID *, void **))a2->lpVtbl->QueryInterface)(
                           a2->lpVtbl->QueryInterface,
                           a2,
                           &_GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                           &v12);
        if ( StringProperty >= 0 )
        {
          StringProperty = GetStringProperty(
                             v11,
                             (CControlPanelCategoryFolder *)v12,
                             (struct _tagpropertykey *)&PKEY_ItemNameDisplay,
                             pszPath,
                             0x104u,
                             v7,
                             v8);
          if ( StringProperty >= 0 )
          {
            PathRemoveExtensionW(pszPath);
            v9.vt = 31;
            v9.lVal = (LONG)pszPath;
            StringProperty = wil::PropertyStoreHelper::Set((wil::PropertyStoreHelper *)&ppv, &PKEY_ItemNameDisplay, &v9);
            if ( StringProperty >= 0 )
              StringProperty = (**(int (__thiscall ***)(_DWORD, void *, GUID *, void **))ppv)(
                                 **(_DWORD **)ppv,
                                 ppv,
                                 &_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                                 v10);
          }
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v12 + 8))(*(_DWORD *)(*(_DWORD *)v12 + 8), v12);
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&ppv);
  return StringProperty;
}
