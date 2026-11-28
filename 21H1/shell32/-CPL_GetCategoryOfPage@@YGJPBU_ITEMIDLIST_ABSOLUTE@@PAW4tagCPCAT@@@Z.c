/*
 * XREFs of ?CPL_GetCategoryOfPage@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAW4tagCPCAT@@@Z @ 0x698F751C
 * Callers:
 *     ?LayoutInitialized@CControlPanelCategoryModuleInner@@UAGJXZ @ 0x698AEE90 (-LayoutInitialized@CControlPanelCategoryModuleInner@@UAGJXZ.c)
 *     ?LayoutInitialized@CControlPanelNavModuleInner@@UAGJXZ @ 0x69A0C6E0 (-LayoutInitialized@CControlPanelNavModuleInner@@UAGJXZ.c)
 *     ?_Navigate@CControlPanelNavModuleInner@@AAEXPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69B35AE5 (-_Navigate@CControlPanelNavModuleInner@@AAEXPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_UpdateCategoryList@CControlPanelNavModuleInner@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69B36381 (-_UpdateCategoryList@CControlPanelNavModuleInner@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?OnEvent@CControlPanelCategoryModuleInner@@UAEXPAUEvent@DirectUI@@@Z @ 0x69BF0630 (-OnEvent@CControlPanelCategoryModuleInner@@UAEXPAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetUInt32Property@@YGJPAUIShellFolder2@@PBU_ITEMID_CHILD@@ABU_tagpropertykey@@PAK@Z @ 0x698F7594 (-GetUInt32Property@@YGJPAUIShellFolder2@@PBU_ITEMID_CHILD@@ABU_tagpropertykey@@PAK@Z.c)
 *     _SHBindToFolderIDListParentEx@24 @ 0x6993AF60 (_SHBindToFolderIDListParentEx@24.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __fastcall CPL_GetCategoryOfPage(const ITEMIDLIST *a1, unsigned int *a2)
{
  HRESULT v3; // edi
  const struct _tagpropertykey *v5; // [esp+0h] [ebp-18h]
  unsigned int *v6; // [esp+4h] [ebp-14h]
  LPCITEMIDLIST ppidlLast; // [esp+8h] [ebp-10h] BYREF
  void *ppv; // [esp+Ch] [ebp-Ch] BYREF
  unsigned int v9; // [esp+10h] [ebp-8h] BYREF

  *a2 = -1;
  v3 = SHBindToFolderIDListParentEx(0, a1, 0, &_GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1, &ppv, &ppidlLast);
  if ( v3 >= 0 )
  {
    if ( GetUInt32Property(
           (struct IShellFolder2 *)&PKEY_ControlPanel_Category,
           (const struct _ITEMID_CHILD *)&v9,
           v5,
           v6) >= 0 )
    {
      if ( v9 >= 0xC )
      {
        v3 = -2147467259;
      }
      else
      {
        *a2 = v9;
        v3 = 0;
      }
    }
    else
    {
      v3 = 1;
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v3;
}
