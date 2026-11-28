/*
 * XREFs of _SHGetUIObjectOf@16 @ 0x6997503E
 * Callers:
 *     ?_CreateAssocFromItem@CShellExecute@@AAEJPAPAUIAssociationArray@@@Z @ 0x69974FCF (-_CreateAssocFromItem@CShellExecute@@AAEJPAPAUIAssociationArray@@@Z.c)
 *     ?_CreateDataObject@@YGJPAPAUIDataObject@@@Z @ 0x69A2D27F (-_CreateDataObject@@YGJPAPAUIDataObject@@@Z.c)
 *     _SHGetAssocKeysForIDList@12 @ 0x69A72CAC (_SHGetAssocKeysForIDList@12.c)
 *     ?_OnSendToCD@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69A9EBB0 (-_OnSendToCD@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 *     ?InvokeVerb@CAutoplayHandler@@UAGJPBGKH@Z @ 0x69B502B0 (-InvokeVerb@CAutoplayHandler@@UAGJPBGKH@Z.c)
 *     ?_CreateCDBurnBackgroundMenu@CCDBurnFolder@@AAEJPAPAUIContextMenu@@@Z @ 0x69B5EEC3 (-_CreateCDBurnBackgroundMenu@CCDBurnFolder@@AAEJPAPAUIContextMenu@@@Z.c)
 *     ?EffectFromFileType@@YGKPAUIDataObject@@@Z @ 0x69C080BF (-EffectFromFileType@@YGKPAUIDataObject@@@Z.c)
 *     ?GetItemObject@CSharePointView@@UAGJIABU_GUID@@PAPAX@Z @ 0x69C1CB90 (-GetItemObject@CSharePointView@@UAGJIABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHGetUIObjectOfItem@20 @ 0x69900548 (_SHGetUIObjectOfItem@20.c)
 *     _SHBindToFolderIDListParentEx@24 @ 0x6993AF60 (_SHBindToFolderIDListParentEx@24.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __thiscall SHGetUIObjectOf(LPCITEMIDLIST pidl, int a2, _DWORD *a3)
{
  HRESULT v3; // edi
  LPCITEMIDLIST ppidlLast; // [esp+Ch] [ebp-Ch] BYREF
  void *ppv; // [esp+10h] [ebp-8h] BYREF

  *a3 = 0;
  v3 = SHBindToFolderIDListParentEx(0, pidl, 0, &_GUID_000214e6_0000_0000_c000_000000000046, &ppv, &ppidlLast);
  if ( v3 >= 0 )
  {
    v3 = SHGetUIObjectOfItem(ppv, (unsigned int)ppidlLast, 0, a2, (int)a3);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v3;
}
