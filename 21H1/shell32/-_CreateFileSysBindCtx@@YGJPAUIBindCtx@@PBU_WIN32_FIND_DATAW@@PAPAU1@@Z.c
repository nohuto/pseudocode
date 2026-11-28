/*
 * XREFs of ?_CreateFileSysBindCtx@@YGJPAUIBindCtx@@PBU_WIN32_FIND_DATAW@@PAPAU1@@Z @ 0x699140C0
 * Callers:
 *     ?SHSimpleItemFromAttributes@@YGJPBGKABU_GUID@@PAPAX@Z @ 0x698A5C02 (-SHSimpleItemFromAttributes@@YGJPBGKABU_GUID@@PAPAX@Z.c)
 *     ?SHSimpleIDListFromFindDataAndFlags@@YGJPBGPBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x6991388B (-SHSimpleIDListFromFindDataAndFlags@@YGJPBGPBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PAPAU_IT.c)
 *     _SHILAliasTranslate@16 @ 0x69921780 (_SHILAliasTranslate@16.c)
 *     ?GetParsingBindCtx@@YGJPAUIShellFolder2@@PBU_ITEMID_CHILD@@HPAPAUIBindCtx@@@Z @ 0x6993B03A (-GetParsingBindCtx@@YGJPAUIShellFolder2@@PBU_ITEMID_CHILD@@HPAPAUIBindCtx@@@Z.c)
 *     ?CreateParsingBindCtx@CShellExecute@@AAE?AV?$ComPtr@UIBindCtx@@@WRL@Microsoft@@H@Z @ 0x699749E9 (-CreateParsingBindCtx@CShellExecute@@AAE-AV-$ComPtr@UIBindCtx@@@WRL@Microsoft@@H@Z.c)
 *     ?SHCreateFileSysBindCtxFromAttributes@@YGJPAUIBindCtx@@KPAPAU1@@Z @ 0x69983340 (-SHCreateFileSysBindCtxFromAttributes@@YGJPAUIBindCtx@@KPAPAU1@@Z.c)
 *     ?SHCreateOriginalItemBindCtx@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellFolder@@PBU_ITEMID_CHILD@@KW4REPARSE_PARTIAL_IDLIST_MODE@@PAPAUIBindCtx@@@Z @ 0x699833A1 (-SHCreateOriginalItemBindCtx@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellFolder@@PBU_ITEMID_CHILD@@KW4.c)
 *     ?_AddPinnedItemHelper@CTryHarderFactory@@AAEJPBG0PAUIObjectCollection@@PAH@Z @ 0x69A8BF08 (-_AddPinnedItemHelper@CTryHarderFactory@@AAEJPBG0PAUIObjectCollection@@PAH@Z.c)
 *     ?_CFPBindCtx@@YGJPAUIUnknown@@W4ILCREATE_FLAGS@@PAPAUIBindCtx@@@Z @ 0x69AAB2E7 (-_CFPBindCtx@@YGJPAUIUnknown@@W4ILCREATE_FLAGS@@PAPAUIBindCtx@@@Z.c)
 *     ?DataEntryToIDList@CBitBucket@@IAEPAU_ITEMID_CHILD@@PBUtagDELETEDITEM@@@Z @ 0x69AF2837 (-DataEntryToIDList@CBitBucket@@IAEPAU_ITEMID_CHILD@@PBUtagDELETEDITEM@@@Z.c)
 *     ?_CreateFolderBindCtx@CMergedFolder@@IAEXPAUIBindCtx@@PAPAU2@@Z @ 0x69B663EA (-_CreateFolderBindCtx@CMergedFolder@@IAEXPAUIBindCtx@@PAPAU2@@Z.c)
 *     ?_ForceParseDisplayName@CMergedFolder@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@PBGHHPAHPAPAU_ITEMID_CHILD@@@Z @ 0x69B66900 (-_ForceParseDisplayName@CMergedFolder@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@PBGHHPAHPAPAU_ITEMID_CHILD@@.c)
 *     ?_CreateFileSystemBindCtxFromOpenHandle@@YGJPAXPBGPAPAUIBindCtx@@@Z @ 0x69C17175 (-_CreateFileSystemBindCtxFromOpenHandle@@YGJPAXPBGPAPAUIBindCtx@@@Z.c)
 *     ?_GetItemDest@CFSTransfer@@AAEJPBGKPAPAUIShellItem@@@Z @ 0x69C17FC9 (-_GetItemDest@CFSTransfer@@AAEJPBGKPAPAUIShellItem@@@Z.c)
 *     _GenerateUserAssocChangeNotification@4 @ 0x69CC521C (_GenerateUserAssocChangeNotification@4.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     BindCtx_SetMode @ 0x69914163 (BindCtx_SetMode.c)
 *     ?CreateFileSystemBindData@@YGJABU_GUID@@PAPAX@Z @ 0x6993C213 (-CreateFileSystemBindData@@YGJABU_GUID@@PAPAX@Z.c)
 *     ?Release@CFileSysBindData@@UAGKXZ @ 0x6993F790 (-Release@CFileSysBindData@@UAGKXZ.c)
 *     ?SetFindData@CFileSysBindData@@UAGJPBU_WIN32_FIND_DATAW@@@Z @ 0x6993F7E0 (-SetFindData@CFileSysBindData@@UAGJPBU_WIN32_FIND_DATAW@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge _CreateFileSysBindCtx@<eax>(
        const struct _WIN32_FIND_DATAW *a1@<edx>,
        void *a2@<ecx>,
        LPBC *ppbc,
        const struct _WIN32_FIND_DATAW *a4,
        struct IBindCtx **a5)
{
  int FileSystemBindData; // edi
  int (__stdcall *v7)(CFileSysBindData *__hidden, const struct _WIN32_FIND_DATAW *); // edi
  unsigned int (__stdcall *v8)(CFileSysBindData *__hidden); // esi
  const struct _GUID *v10; // [esp+0h] [ebp-18h]
  void **v11; // [esp+4h] [ebp-14h]
  CFileSysBindData *v13; // [esp+10h] [ebp-8h]

  *ppbc = 0;
  FileSystemBindData = CreateFileSystemBindData(v10, v11);
  if ( FileSystemBindData >= 0 )
  {
    if ( a1 )
    {
      v7 = *(int (__stdcall **)(CFileSysBindData *__hidden, const struct _WIN32_FIND_DATAW *))(*(_DWORD *)v13 + 12);
      if ( v7 == CFileSysBindData::SetFindData )
        CFileSysBindData::SetFindData(v13, a1);
      else
        ((void (__thiscall *)(_DWORD))v7)(*(_DWORD *)(*(_DWORD *)v13 + 12));
    }
    FileSystemBindData = BindCtx_SetMode(a2, ppbc);
    if ( FileSystemBindData >= 0 )
      ((void (__thiscall *)(HRESULT (__cdecl *)(IBindCtx *__hidden, LPOLESTR, IUnknown *), IBindCtx_vtbl *, const unsigned __int16 *))(*ppbc)->RegisterObjectParam)(
        (*ppbc)->RegisterObjectParam,
        (IBindCtx_vtbl *)*ppbc,
        L"File System Bind Data");
    v8 = *(unsigned int (__stdcall **)(CFileSysBindData *__hidden))(*(_DWORD *)v13 + 8);
    if ( v8 == CFileSysBindData::Release )
      CFileSysBindData::Release(v13);
    else
      ((void (__thiscall *)(_DWORD))v8)(*(_DWORD *)(*(_DWORD *)v13 + 8));
  }
  return FileSystemBindData;
}
