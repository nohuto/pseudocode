/*
 * XREFs of ?_GetFolder2@CMergedFolder@@IAEJPBU_ITEMID_CHILD@@PAPAU2@PAPAUIShellFolder2@@@Z @ 0x69B66F99
 * Callers:
 *     ?GetDefaultColumnState@CMergedFolder@@UAGJIPAK@Z @ 0x69B634C0 (-GetDefaultColumnState@CMergedFolder@@UAGJIPAK@Z.c)
 *     ?GetDetailsEx@CMergedFolder@@UAGJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIANT@@@Z @ 0x69B63580 (-GetDetailsEx@CMergedFolder@@UAGJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIANT@@@Z.c)
 *     ?GetDetailsOf@CMergedFolder@@UAGJPBU_ITEMID_CHILD@@IPAU_SHELLDETAILS@@@Z @ 0x69B63740 (-GetDetailsOf@CMergedFolder@@UAGJPBU_ITEMID_CHILD@@IPAU_SHELLDETAILS@@@Z.c)
 *     ?GetDisplayNameOf@CMergedFolder@@UAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z @ 0x69B638B0 (-GetDisplayNameOf@CMergedFolder@@UAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z.c)
 *     ?MapColumnToSCID@CMergedFolder@@UAGJIPAU_tagpropertykey@@@Z @ 0x69B64540 (-MapColumnToSCID@CMergedFolder@@UAGJIPAU_tagpropertykey@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     ?_FindNamespace@CMergedFolder@@IAEJKKIPAPAVCMergedFldrNamespace@@@Z @ 0x69B66836 (-_FindNamespace@CMergedFolder@@IAEJKKIPAPAVCMergedFldrNamespace@@@Z.c)
 *     ?_NamespaceForItem@CMergedFolder@@IAEJPBU_ITEMID_CHILD@@KKPAPAUIShellFolder@@PAPAU2@PAPAVCMergedFldrNamespace@@H@Z @ 0x69B677F9 (-_NamespaceForItem@CMergedFolder@@IAEJPBU_ITEMID_CHILD@@KKPAPAUIShellFolder@@PAPAU2@PAPAVCMerged.c)
 */

int __thiscall CMergedFolder::_GetFolder2(
        HDPA *this,
        const struct _ITEMID_CHILD *a2,
        struct _ITEMID_CHILD **a3,
        struct IShellFolder2 **a4)
{
  struct IShellFolder *Ptr; // edi
  int v6; // esi
  INT_PTR v8; // [esp-4h] [ebp-14h]
  struct IShellFolder *v9; // [esp+Ch] [ebp-4h] BYREF

  Ptr = 0;
  *a4 = 0;
  if ( a3 )
    *a3 = 0;
  if ( !a2 )
  {
    if ( CMergedFolder::_FindNamespace(this, 0x1000u, 0x1000u, (unsigned int)this, (struct CMergedFldrNamespace **)&v9) >= 0 )
    {
      Ptr = v9;
    }
    else
    {
      if ( this[12] )
      {
        LODWORD(v8) = 0;
        Ptr = (struct IShellFolder *)g_pfn_DPA_GetPtr(this[12], v8);
      }
      if ( !Ptr )
        return -2147467259;
    }
    return (*(int (__thiscall **)(_DWORD, struct IShellFolderVtbl *, GUID *, struct IShellFolder2 **))Ptr->lpVtbl->QueryInterface)(
             *(_DWORD *)Ptr->lpVtbl->QueryInterface,
             Ptr->lpVtbl,
             &_GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
             a4);
  }
  v6 = CMergedFolder::_NamespaceForItem((CMergedFolder *)this, a2, 0x1000u, 0x1000u, &v9, a3, 0, 0);
  if ( v6 >= 0 )
  {
    v6 = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellFolder *, const IID *const, void **), struct IShellFolder *, GUID *, struct IShellFolder2 **))v9->lpVtbl->QueryInterface)(
           v9->lpVtbl->QueryInterface,
           v9,
           &_GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
           a4);
    if ( v6 < 0 )
    {
      if ( a3 )
      {
        CoTaskMemFree(*a3);
        *a3 = 0;
      }
    }
  }
  return v6;
}
