/*
 * XREFs of ?GetKnownFolderId@@YGJPAUIShellItem@@PAU_GUID@@@Z @ 0x698DC111
 * Callers:
 *     ?GetState@CLibrarySimpleRibbonCommand@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x698AF5C0 (-GetState@CLibrarySimpleRibbonCommand@@UAGJPAUIShellItemArray@@HPAK@Z.c)
 *     ?_CanRestoreWithHistoryVault@@YGJPAUIUnknown@@PAUIShellItemArray@@HPAH@Z @ 0x698B3740 (-_CanRestoreWithHistoryVault@@YGJPAUIUnknown@@PAUIShellItemArray@@HPAH@Z.c)
 *     ?GetBannerDataForFolder@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@QAEJPAUIShellFolder@@QAPAVBannerData@2345@@Z @ 0x698DA7A0 (-GetBannerDataForFolder@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@QAEJPAUIShellFol.c)
 *     ?IsLibrariesFolder@@YGHPAUIShellItem@@@Z @ 0x69A0E8AC (-IsLibrariesFolder@@YGHPAUIShellItem@@@Z.c)
 *     ?IsFolderTargetKnownFolderAndReadOnly@@YG_NPAUIShellFolder@@@Z @ 0x69C0835D (-IsFolderTargetKnownFolderAndReadOnly@@YG_NPAUIShellFolder@@@Z.c)
 *     ?_EnsureCommandDPA@CEnumLibrariesCommand@@AAEJXZ @ 0x69C99092 (-_EnsureCommandDPA@CEnumLibrariesCommand@@AAEJXZ.c)
 *     ?GetLocationType@@YG?AW4LOCATION_TYPE@@PAUIShellItem@@@Z @ 0x69C9F61D (-GetLocationType@@YG-AW4LOCATION_TYPE@@PAUIShellItem@@@Z.c)
 *     ?Initialize@CLibraryPropHandler@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@Z @ 0x69C9F7B0 (-Initialize@CLibraryPropHandler@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetKnownFolderIdFromPath@@YGJPBGPAU_GUID@@@Z @ 0x698DC1A5 (-GetKnownFolderIdFromPath@@YGJPBGPAU_GUID@@@Z.c)
 *     ??$GetRelatedItem@UIIdentityName@@@@YGJPAUIShellItem@@PAUIBindCtx@@_NABU_GUID@@PAPAX@Z @ 0x698F86FC (--$GetRelatedItem@UIIdentityName@@@@YGJPAUIShellItem@@PAUIBindCtx@@_NABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall GetKnownFolderId(void *a1, GUID *a2)
{
  int Related; // edi
  const unsigned __int16 *v4; // [esp+0h] [ebp-18h]
  struct _GUID *v5; // [esp+4h] [ebp-14h]
  void *v6; // [esp+Ch] [ebp-Ch] BYREF
  LPVOID pv; // [esp+10h] [ebp-8h] BYREF

  *a2 = GUID_NULL;
  Related = GetRelatedItem<IIdentityName>(a1, 0, (int)a1, (int)&_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (int)&v6);
  if ( Related >= 0 )
  {
    Related = (*(int (__thiscall **)(_DWORD, void *, int, LPVOID *))(*(_DWORD *)v6 + 20))(
                *(_DWORD *)(*(_DWORD *)v6 + 20),
                v6,
                -2147319808,
                &pv);
    if ( Related >= 0 )
    {
      Related = GetKnownFolderIdFromPath(v4, v5);
      CoTaskMemFree(pv);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
  }
  return Related;
}
