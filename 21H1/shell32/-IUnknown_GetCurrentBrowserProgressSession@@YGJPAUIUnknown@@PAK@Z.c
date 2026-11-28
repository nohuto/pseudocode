/*
 * XREFs of ?IUnknown_GetCurrentBrowserProgressSession@@YGJPAUIUnknown@@PAK@Z @ 0x698F3251
 * Callers:
 *     ?Update@CReadingPaneModuleHost@@QAEXH@Z @ 0x698B3DC0 (-Update@CReadingPaneModuleHost@@QAEXH@Z.c)
 *     ?_Update@CReadingPaneModuleInner@@IAEJXZ @ 0x698B3FE2 (-_Update@CReadingPaneModuleInner@@IAEJXZ.c)
 *     ?_UpdateItems@CPreviewThumbnailInner@@AAEJHH@Z @ 0x698B4697 (-_UpdateItems@CPreviewThumbnailInner@@AAEJHH@Z.c)
 *     ?Initialize@CControlPanelDataWorkItem@@QAEJPAVCControlPanelCategoryModuleInner@@PAVCControlPanelAppletList@@PAVCControlPanelCategoryList@@PAVCControlPanelTasks@@_NPAUIUnknown@@PAUIShellFolder2@@PAUIEnumIDList@@@Z @ 0x698F31C0 (-Initialize@CControlPanelDataWorkItem@@QAEJPAVCControlPanelCategoryModuleInner@@PAVCControlPanel.c)
 *     ?SetInfo@CMetadataExtractorWorkItem@@QAEJPAVCPreviewMetadataInner@@HPBG1PAUIPropertyStoreCache@@PAUIShellItemArray@@KKPAUIUnknown@@HH@Z @ 0x69BEAE07 (-SetInfo@CMetadataExtractorWorkItem@@QAEJPAVCPreviewMetadataInner@@HPBG1PAUIPropertyStoreCache@@.c)
 *     ?SetInfo@CPreviewTitleAreaWorkItem@@QAEJPAVCPreviewTitleAreaInner@@PBGPAUIPropertyStoreCache@@PAUIShellItemArray@@KKPAUIUnknown@@@Z @ 0x69BED589 (-SetInfo@CPreviewTitleAreaWorkItem@@QAEJPAVCPreviewTitleAreaInner@@PBGPAUIPropertyStoreCache@@PA.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __fastcall IUnknown_GetCurrentBrowserProgressSession(IUnknown *a1, _DWORD *a2)
{
  HRESULT v3; // edi
  void *ppvOut; // [esp+8h] [ebp-8h] BYREF

  *a2 = 0;
  v3 = IUnknown_QueryService(a1, &IID_IBrowserProgressAggregator, &_GUID_18140cbd_aa23_4384_a38d_6a8d3e2be505, &ppvOut);
  if ( v3 >= 0 )
  {
    v3 = (*(int (__thiscall **)(_DWORD, void *, _DWORD *))(*(_DWORD *)ppvOut + 20))(
           *(_DWORD *)(*(_DWORD *)ppvOut + 20),
           ppvOut,
           a2);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
  }
  return v3;
}
