/*
 * XREFs of ?Destroy@?$CDPA_Base@$$CBUtagWVTASKITEM@@V?$CTContainer_PolicyUnOwned@$$CBUtagWVTASKITEM@@@@@@QEAAHXZ @ 0x1800135A4
 * Callers:
 *     ??1CEnumHandlers@@AEAA@XZ @ 0x1800133B8 (--1CEnumHandlers@@AEAA@XZ.c)
 *     ??1CCollapsingClient@@MEAA@XZ @ 0x1800773D0 (--1CCollapsingClient@@MEAA@XZ.c)
 *     ?_MessagePump@CChangeNotify@@AEAAXXZ @ 0x1800A93E0 (-_MessagePump@CChangeNotify@@AEAAXXZ.c)
 *     ??1CCommandModuleInner@@EEAA@XZ @ 0x1800FE7AC (--1CCommandModuleInner@@EEAA@XZ.c)
 *     ??1CEnumUICommand@@AEAA@XZ @ 0x180270B6C (--1CEnumUICommand@@AEAA@XZ.c)
 *     ??1?$CDPA@VCAssocHandler@@V?$CTContainer_PolicyUnOwned@VCAssocHandler@@@@@@QEAA@XZ @ 0x18029F258 (--1-$CDPA@VCAssocHandler@@V-$CTContainer_PolicyUnOwned@VCAssocHandler@@@@@@QEAA@XZ.c)
 *     ??1CResultsFolder@@EEAA@XZ @ 0x1803E318C (--1CResultsFolder@@EEAA@XZ.c)
 *     ??1CProgressDialogUI@@UEAA@XZ @ 0x1803F2860 (--1CProgressDialogUI@@UEAA@XZ.c)
 *     ??1CPreviewHost@@AEAA@XZ @ 0x1804C1C6C (--1CPreviewHost@@AEAA@XZ.c)
 *     ??1CLegacyViewState@@QEAA@XZ @ 0x1804C3888 (--1CLegacyViewState@@QEAA@XZ.c)
 *     ?_LoadPositionBlob@CLegacyViewState@@AEAAXKPEAUIStream@@@Z @ 0x1804C3C18 (-_LoadPositionBlob@CLegacyViewState@@AEAAXKPEAUIStream@@@Z.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x1800B5560 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x1800BE8F0 (DPA_Destroy.c)
 */

BOOL __fastcall CDPA_Base<tagWVTASKITEM const,CTContainer_PolicyUnOwned<tagWVTASKITEM const>>::Destroy(
        struct _DPA **a1)
{
  BOOL result; // eax
  struct _DPA *v3; // rcx

  result = 1;
  v3 = *a1;
  if ( v3 )
  {
    g_pfn_DPA_DestroyCallback(v3, CQueueItem::AppliesTo, 0LL);
    *a1 = 0LL;
    result = DPA_Destroy(0LL);
    *a1 = 0LL;
  }
  return result;
}
