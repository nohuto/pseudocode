/*
 * XREFs of ?IUnknown_QueryServiceObject@@YGJPAUIUnknown@@ABU_GUID@@11PAPAX@Z @ 0x698AF816
 * Callers:
 *     ?LayoutInitialized@CControlPanelCategoryModuleInner@@UAGJXZ @ 0x698AEE90 (-LayoutInitialized@CControlPanelCategoryModuleInner@@UAGJXZ.c)
 *     ?_StartGetPropertiesWorkItem@CStatusBarModuleInner@@AAEJ_N@Z @ 0x698AFAA4 (-_StartGetPropertiesWorkItem@CStatusBarModuleInner@@AAEJ_N@Z.c)
 *     ?IUnknown_QueryShellBrowser@@YGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x698B4092 (-IUnknown_QueryShellBrowser@@YGJPAUIUnknown@@ABU_GUID@@PAPAX@Z.c)
 *     ?OnItemsLoaded@CControlPanelCategoryModuleInner@@QAEX_NPAUIShellFolder2@@PAUIEnumIDList@@@Z @ 0x698C5329 (-OnItemsLoaded@CControlPanelCategoryModuleInner@@QAEX_NPAUIShellFolder2@@PAUIEnumIDList@@@Z.c)
 *     ?_UpdateButton@CCommandModuleInner@@AAEJPAUIShellFolder@@PAU_ITEMID_CHILD@@PAUIShellItemArray@@PAH33@Z @ 0x698C7591 (-_UpdateButton@CCommandModuleInner@@AAEJPAUIShellFolder@@PAU_ITEMID_CHILD@@PAUIShellItemArray@@P.c)
 *     ?_FetchThumbnail@CPreviewThumbnailInner@@AAEJPAVCThumbnailControlHost@@UtagSIZE@@@Z @ 0x698CE728 (-_FetchThumbnail@CPreviewThumbnailInner@@AAEJPAVCThumbnailControlHost@@UtagSIZE@@@Z.c)
 *     ?_QueueUpFetchWorkItem@CPreviewThumbnailInner@@AAEJABUSELECTION_DEVIRTUALIZATION_PARAMS@@@Z @ 0x69BE9DBA (-_QueueUpFetchWorkItem@CPreviewThumbnailInner@@AAEJABUSELECTION_DEVIRTUALIZATION_PARAMS@@@Z.c)
 *     ?_QueueUpExtractionWorkItem@CPreviewMetadataInner@@AAEJPAUIShellItemArray@@KK@Z @ 0x69BEC974 (-_QueueUpExtractionWorkItem@CPreviewMetadataInner@@AAEJPAUIShellItemArray@@KK@Z.c)
 *     ?_QueueUpExtractionWorkItem@CPreviewTitleAreaInner@@AAEJPAUIShellItemArray@@KK@Z @ 0x69BEE4EC (-_QueueUpExtractionWorkItem@CPreviewTitleAreaInner@@AAEJPAUIShellItemArray@@KK@Z.c)
 *     ?_QueueUpdateWorkItem@CReadingPaneModuleHost@@AAEJABUREADINGPANEHOST_UPDATE_PARAMS@@@Z @ 0x69BEF6C9 (-_QueueUpdateWorkItem@CReadingPaneModuleHost@@AAEJABUREADINGPANEHOST_UPDATE_PARAMS@@@Z.c)
 *     ?_QueueUpdateWorkItem@CReadingPaneModuleInner@@IAEJABUREADINGPANE_UPDATE_PARAMS@@@Z @ 0x69BEF767 (-_QueueUpdateWorkItem@CReadingPaneModuleInner@@IAEJABUREADINGPANE_UPDATE_PARAMS@@@Z.c)
 *     ?_StartIconWorkerThread@CControlPanelCategoryModuleInner@@AAEJPAVElement@DirectUI@@PAVCControlPanelItem@@_N@Z @ 0x69BF16A9 (-_StartIconWorkerThread@CControlPanelCategoryModuleInner@@AAEJPAVElement@DirectUI@@PAVCControlPa.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IUnknown_QueryObject@@YGJPAUIUnknown@@ABU_GUID@@1PAPAX@Z @ 0x699280A1 (-IUnknown_QueryObject@@YGJPAUIUnknown@@ABU_GUID@@1PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __userpurge IUnknown_QueryServiceObject@<eax>(
        const GUID *a1@<edx>,
        IUnknown *a2@<ecx>,
        struct IUnknown *a3,
        struct IUnknown *a4,
        const struct _GUID *a5,
        const struct _GUID *a6,
        void **a7)
{
  HRESULT Object; // edi
  const struct _GUID *v9; // [esp+0h] [ebp-18h]
  void **v10; // [esp+4h] [ebp-14h]
  void *ppvOut; // [esp+10h] [ebp-8h] BYREF

  a5->Data1 = 0;
  Object = IUnknown_QueryService(a2, a1, &_GUID_00000000_0000_0000_c000_000000000046, &ppvOut);
  if ( Object >= 0 )
  {
    Object = IUnknown_QueryObject(a4, a5, v9, v10);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
  }
  return Object;
}
