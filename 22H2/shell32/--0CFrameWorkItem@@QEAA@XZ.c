/*
 * XREFs of ??0CFrameWorkItem@@QEAA@XZ @ 0x1800D98D0
 * Callers:
 *     ??0CGetPropertiesWorkItem@@AEAA@PEAVCStatusBarModuleInner@@IIAEBU_tagpropertykey@@_N@Z @ 0x18002B5A4 (--0CGetPropertiesWorkItem@@AEAA@PEAVCStatusBarModuleInner@@IIAEBU_tagpropertykey@@_N@Z.c)
 *     ??0CControlPanelDataWorkItem@@QEAA@XZ @ 0x1800FED18 (--0CControlPanelDataWorkItem@@QEAA@XZ.c)
 *     ?CreateInstance@CImagePrefetchWorkItem@@SAJAEBUIMAGE_PREFETCH_PARAMS@@PEAPEAUIFrameWorkItem@@@Z @ 0x18030B9C0 (-CreateInstance@CImagePrefetchWorkItem@@SAJAEBUIMAGE_PREFETCH_PARAMS@@PEAPEAUIFrameWorkItem@@@Z.c)
 *     ??0CSuggestFilterWorker@@QEAA@XZ @ 0x18035BD78 (--0CSuggestFilterWorker@@QEAA@XZ.c)
 *     ?CGetCommandStateTask_Create@@YAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIExplorerCommand@@PEAUIShellItemArray@@PEAUIUnknown@@AEBU_GUID@@PEAUHWND__@@IPEAPEAUIFrameWorkItem@@@Z @ 0x18037ED4C (-CGetCommandStateTask_Create@@YAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIExplorerCommand@@PEAU.c)
 *     ?CreateInstance@CPreviewThumbnailDevirtualizeSelectionWorkItem@@SAJAEBUSELECTION_DEVIRTUALIZATION_PARAMS@@PEAPEAUIFrameWorkItem@@@Z @ 0x18042A6AC (-CreateInstance@CPreviewThumbnailDevirtualizeSelectionWorkItem@@SAJAEBUSELECTION_DEVIRTUALIZATIO.c)
 *     ?_QueueUpExtractionWorkItem@CPreviewMetadataInner@@AEAAJPEAUIShellItemArray@@KK@Z @ 0x18042F350 (-_QueueUpExtractionWorkItem@CPreviewMetadataInner@@AEAAJPEAUIShellItemArray@@KK@Z.c)
 *     ?_QueueUpExtractionWorkItem@CPreviewTitleAreaInner@@AEAAJPEAUIShellItemArray@@KK@Z @ 0x180431B08 (-_QueueUpExtractionWorkItem@CPreviewTitleAreaInner@@AEAAJPEAUIShellItemArray@@KK@Z.c)
 *     ?CreateInstance@CReadingPaneHostUpdateWorkItem@@SAJAEBUREADINGPANEHOST_UPDATE_PARAMS@@PEAPEAUIFrameWorkItem@@@Z @ 0x18043202C (-CreateInstance@CReadingPaneHostUpdateWorkItem@@SAJAEBUREADINGPANEHOST_UPDATE_PARAMS@@PEAPEAUIFr.c)
 *     ?CreateInstance@CReadingPaneUpdateWorkItem@@SAJAEBUREADINGPANE_UPDATE_PARAMS@@PEAPEAUIFrameWorkItem@@@Z @ 0x180432100 (-CreateInstance@CReadingPaneUpdateWorkItem@@SAJAEBUREADINGPANE_UPDATE_PARAMS@@PEAPEAUIFrameWorkI.c)
 *     ??0CControlPanelIconWorkItem@@QEAA@PEAVElement@DirectUI@@PEAVCControlPanelItem@@_N@Z @ 0x1804349A8 (--0CControlPanelIconWorkItem@@QEAA@PEAVElement@DirectUI@@PEAVCControlPanelItem@@_N@Z.c)
 * Callees:
 *     ??0IAccessible@@QEAA@XZ @ 0x1800A87E4 (--0IAccessible@@QEAA@XZ.c)
 */

CFrameWorkItem *__fastcall CFrameWorkItem::CFrameWorkItem(CFrameWorkItem *this)
{
  IAccessible::IAccessible((IAccessible *)this);
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 4) = 0;
  *(_QWORD *)this = &CFrameWorkItem::`vftable';
  *((_DWORD *)this + 2) = 1;
  InitializeCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  return this;
}
