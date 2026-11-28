/*
 * XREFs of ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x18005CBEC
 * Callers:
 *     ?_SetIconSizeInternal@CListViewHost@@AEAAXI@Z @ 0x180032FC4 (-_SetIconSizeInternal@CListViewHost@@AEAAXI@Z.c)
 *     ?ReloadImageServices@CListViewHost@@AEAAJXZ @ 0x18003313C (-ReloadImageServices@CListViewHost@@AEAAJXZ.c)
 *     ?UpdateIconSpacing@CListViewHost@@AEAAJXZ @ 0x180033AEC (-UpdateIconSpacing@CListViewHost@@AEAAJXZ.c)
 *     ?ResizeImageListsPerWorkArea@CListViewHost@@AEAAJXZ @ 0x180033E34 (-ResizeImageListsPerWorkArea@CListViewHost@@AEAAJXZ.c)
 *     ?_ReleaseImageServices@CListViewHost@@AEAAXXZ @ 0x180035070 (-_ReleaseImageServices@CListViewHost@@AEAAXXZ.c)
 *     ?_OnIdealImageUnavailable@CListViewHost@@AEAA_JPEAUtagNMLVASYNCDRAWN@@@Z @ 0x1800352E0 (-_OnIdealImageUnavailable@CListViewHost@@AEAA_JPEAUtagNMLVASYNCDRAWN@@@Z.c)
 *     ?OnSettingsChanged@CListViewHost@@UEAAJK@Z @ 0x18003FB10 (-OnSettingsChanged@CListViewHost@@UEAAJK@Z.c)
 *     ?_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z @ 0x18003FCD8 (-_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z.c)
 *     ?s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x18005C030 (-s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?FinishAndSaveBatchPositionChanges@CListViewHost@@UEAAX_N@Z @ 0x18005C960 (-FinishAndSaveBatchPositionChanges@CListViewHost@@UEAAX_N@Z.c)
 *     ?GetPhysicalIconSizeAdjustedForDPI@CListViewHost@@AEAAIH@Z @ 0x18005CB58 (-GetPhysicalIconSizeAdjustedForDPI@CListViewHost@@AEAAIH@Z.c)
 *     ?SetItemPosition@CListViewHost@@UEAAJHUtagPOINT@@@Z @ 0x18005CC10 (-SetItemPosition@CListViewHost@@UEAAJHUtagPOINT@@@Z.c)
 *     ?OnSettingsSave@CListViewHost@@UEAAJPEAUIPropertyBag@@@Z @ 0x1800D1030 (-OnSettingsSave@CListViewHost@@UEAAJPEAUIPropertyBag@@@Z.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_101a093aef933daa6428ad85c5ffeaf8___ @ 0x1801312B4 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_101a093aef933daa6428ad85c5ffeaf8__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_169c5ad3783851e419c0b0fb194e0ea1___ @ 0x1801314B4 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_169c5ad3783851e419c0b0fb194e0ea1__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_18942af8cf4416d8c5662ee981cf11e0___ @ 0x180131684 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_18942af8cf4416d8c5662ee981cf11e0__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_708a6e45ba34f179e40af3b85b41dfa0___ @ 0x180131878 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_708a6e45ba34f179e40af3b85b41dfa0__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_839710d394cce0f919e8700e4ecab72e___ @ 0x180131A6C (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_839710d394cce0f919e8700e4ecab72e__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_bf56c35ea81c1ec0720b894fb1f76afd___ @ 0x180131C68 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_bf56c35ea81c1ec0720b894fb1f76afd__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_eb719581cb650719477c4d4c77befbfe___ @ 0x180131E64 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_eb719581cb650719477c4d4c77befbfe__.c)
 *     _lambda_ca18fd5249823b19e4e46e1061807ea9_::operator() @ 0x1801330BC (_lambda_ca18fd5249823b19e4e46e1061807ea9_--operator().c)
 *     ?ClearDesktopSorting@CListViewHost@@AEAAJXZ @ 0x18044C5A8 (-ClearDesktopSorting@CListViewHost@@AEAAJXZ.c)
 *     ?_OnBeginLabelEdit@CListViewHost@@AEAA_JPEBUtagLVDISPINFOW@@@Z @ 0x180452360 (-_OnBeginLabelEdit@CListViewHost@@AEAA_JPEBUtagLVDISPINFOW@@@Z.c)
 *     ?_OnEndLabelEdit@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z @ 0x1804529B8 (-_OnEndLabelEdit@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall CListViewHost::IsDesktopMultipleWorkAreasAware(CListViewHost *this)
{
  bool result; // al

  result = 0;
  if ( (*((_BYTE *)this + 1032) & 0x20) != 0 )
    return *((_BYTE *)this + 800) != 0;
  return result;
}
