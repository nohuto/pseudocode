/*
 * XREFs of ?GetStringProperty@@YGJPAUIShellFolder2@@PBU_ITEMID_CHILD@@ABU_tagpropertykey@@PAGI@Z @ 0x698AA523
 * Callers:
 *     ?GetDisplayNameOf@CControlPanelFolder@@UAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z @ 0x698A9530 (-GetDisplayNameOf@CControlPanelFolder@@UAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z.c)
 *     ?_LoadAppletTasks@CControlPanelTasks@@AAEJPAUIShellFolder2@@KPAUIEnumIDList@@@Z @ 0x698A9E3D (-_LoadAppletTasks@CControlPanelTasks@@AAEJPAUIShellFolder2@@KPAUIEnumIDList@@@Z.c)
 *     ?AppendItem@CControlPanelItemListBase@@IAEJPAUIShellFolder2@@PAU_ITEMID_CHILD@@PAH@Z @ 0x698AA268 (-AppendItem@CControlPanelItemListBase@@IAEJPAUIShellFolder2@@PAU_ITEMID_CHILD@@PAH@Z.c)
 *     ?_GetFileInfoSections@@YGKPBU_ITEMIDLIST_ABSOLUTE@@PAU_SHFILEINFOW@@I@Z @ 0x69913AAA (-_GetFileInfoSections@@YGKPBU_ITEMIDLIST_ABSOLUTE@@PAU_SHFILEINFOW@@I@Z.c)
 *     ?GetFileSystem@CShellDriveProps@@UAEJPAGH@Z @ 0x69ADB310 (-GetFileSystem@CShellDriveProps@@UAEJPAGH@Z.c)
 *     ?GetType@CShellDriveProps@@UAEJPAGH@Z @ 0x69ADB790 (-GetType@CShellDriveProps@@UAEJPAGH@Z.c)
 *     ?_FindAppletMatchingId@COpenControlPanel@@AAE_NPBG_NPAUIShellFolder2@@PAUIEnumIDList@@PAPAU_ITEMID_CHILD@@@Z @ 0x69AF14DA (-_FindAppletMatchingId@COpenControlPanel@@AAE_NPBG_NPAUIShellFolder2@@PAUIEnumIDList@@PAPAU_ITEM.c)
 *     ?_GetAppletPathAndPrimaryCategory@COpenControlPanel@@AAEJPBG_NPAUIShellFolder2@@PAUIEnumIDList@@PAGI4IPAW4tagCPCAT@@PA_N@Z @ 0x69AF162A (-_GetAppletPathAndPrimaryCategory@COpenControlPanel@@AAEJPBG_NPAUIShellFolder2@@PAUIEnumIDList@@.c)
 *     ?GetDisplayNameOf@CLayoutFolder@@UAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z @ 0x69B13CD0 (-GetDisplayNameOf@CLayoutFolder@@UAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z.c)
 *     ?GetUIObjectOf@CLayoutFolder@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z @ 0x69B14360 (-GetUIObjectOf@CLayoutFolder@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z.c)
 *     ?_UpdateCategoryList@CControlPanelNavModuleInner@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69B36381 (-_UpdateCategoryList@CControlPanelNavModuleInner@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_GetPidlFromAppletId@CControlPanelFolder@@AAEJPBGPAPAU_ITEMID_CHILD@@@Z @ 0x69BAA3FA (-_GetPidlFromAppletId@CControlPanelFolder@@AAEJPBGPAPAU_ITEMID_CHILD@@@Z.c)
 *     ?_ShouldAppletOpenInNewWindow@CControlPanelCategoryModuleInner@@AAE_NPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69BF1511 (-_ShouldAppletOpenInNewWindow@CControlPanelCategoryModuleInner@@AAE_NPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_CreatePropertyStore@CLibrariesFolderBase@@AAEJPAUIShellFolder@@PBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z @ 0x69C40EAB (-_CreatePropertyStore@CLibrariesFolderBase@@AAEJPAUIShellFolder@@PBU_ITEMID_CHILD@@ABU_GUID@@PAP.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetDetailsEx@CControlPanelCategoryFolder@@UAGJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIANT@@@Z @ 0x698AA730 (-GetDetailsEx@CControlPanelCategoryFolder@@UAGJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIA.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __userpurge GetStringProperty@<eax>(
        const struct _ITEMID_CHILD *a1@<edx>,
        CControlPanelCategoryFolder *a2@<ecx>,
        struct _tagpropertykey *a3,
        PWSTR pszBuf,
        UINT cchBuf,
        unsigned __int16 *a6,
        unsigned int a7)
{
  int (*v7)(CControlPanelCategoryFolder *__hidden, const struct _ITEMID_CHILD *, const struct _tagpropertykey *, struct tagVARIANT *); // edi
  int Details; // eax
  HRESULT v9; // esi
  VARIANT varIn; // [esp+10h] [ebp-1Ch] BYREF

  *pszBuf = 0;
  memset(&varIn, 0, sizeof(varIn));
  v7 = *(int (**)(CControlPanelCategoryFolder *__hidden, const struct _ITEMID_CHILD *, const struct _tagpropertykey *, struct tagVARIANT *))(*(_DWORD *)a2 + 68);
  if ( v7 == CControlPanelCategoryFolder::GetDetailsEx )
    Details = CControlPanelCategoryFolder::GetDetailsEx(a2, a1, a3, &varIn);
  else
    Details = ((int (__thiscall *)(int (*)(CControlPanelCategoryFolder *__hidden, const struct _ITEMID_CHILD *, const struct _tagpropertykey *, struct tagVARIANT *), CControlPanelCategoryFolder *, const struct _ITEMID_CHILD *, struct _tagpropertykey *, VARIANT *))v7)(
                v7,
                a2,
                a1,
                a3,
                &varIn);
  v9 = Details;
  if ( Details >= 0 )
  {
    v9 = VariantToString(&varIn, pszBuf, cchBuf);
    if ( !v9 )
      v9 = varIn.vt == 0;
    VariantClear(&varIn);
  }
  return v9;
}
