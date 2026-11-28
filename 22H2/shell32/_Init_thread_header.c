/*
 * XREFs of _Init_thread_header @ 0x1801148E0
 * Callers:
 *     EncodeCommonRelativePath @ 0x180055AEC (EncodeCommonRelativePath.c)
 *     SHILAliasTranslate @ 0x180066570 (SHILAliasTranslate.c)
 *     ?GetConnMap@CShellFolderViewOC@@SAPEBU_ATL_CONNMAP_ENTRY@ATL@@PEAH@Z @ 0x1800B6404 (-GetConnMap@CShellFolderViewOC@@SAPEBU_ATL_CONNMAP_ENTRY@ATL@@PEAH@Z.c)
 *     ?IsPublisherSignatureValidForType@@YAJPEBG0PEAH@Z @ 0x180126734 (-IsPublisherSignatureValidForType@@YAJPEBG0PEAH@Z.c)
 *     ?get_publisherProtectionData@details@PublisherProtection@@YA@XZ @ 0x1801276DC (-get_publisherProtectionData@details@PublisherProtection@@YA@XZ.c)
 *     ??$_Callback_once@V?$tuple@$$QEAV_lambda_0e64988457575224279dcb6d61e61bdd_@@AEAVexception_ptr@std@@@std@@U?$integer_sequence@_K$0A@@2@$00@std@@YAHPEAX0PEAPEAX@Z @ 0x18013AAB0 (--$_Callback_once@V-$tuple@$$QEAV_lambda_0e64988457575224279dcb6d61e61bdd_@@AEAVexception_ptr@st.c)
 *     ?_GetItemFilterState@CPCSettingsEnum@@AEAAJPEAUIItem@@PEA_N@Z @ 0x180293988 (-_GetItemFilterState@CPCSettingsEnum@@AEAAJPEAUIItem@@PEA_N@Z.c)
 *     ?DoDisplayDialogSync@ItemsUnavailableDialog@@QEAAJAEA_N@Z @ 0x180347238 (-DoDisplayDialogSync@ItemsUnavailableDialog@@QEAAJAEA_N@Z.c)
 *     ?ShouldIncludeViewOption@CRegTreeOptions@@IEAA_NPEBG@Z @ 0x1803C8AEC (-ShouldIncludeViewOption@CRegTreeOptions@@IEAA_NPEBG@Z.c)
 *     ?AppendResetChange@CObservableItemCollectionSink@@QEAAXH@Z @ 0x1803FE1A0 (-AppendResetChange@CObservableItemCollectionSink@@QEAAXH@Z.c)
 *     ?IsBuiltInStorageProvider@@YA_NPEBG@Z @ 0x180414C88 (-IsBuiltInStorageProvider@@YA_NPEBG@Z.c)
 * Callees:
 *     _Init_thread_wait @ 0x1801149A8 (_Init_thread_wait.c)
 */

void __fastcall Init_thread_header(_DWORD *a1)
{
  EnterCriticalSection(&stru_1807004D8);
  while ( 1 )
  {
    if ( !*a1 )
    {
      *a1 = -1;
      goto LABEL_7;
    }
    if ( *a1 != -1 )
      break;
    Init_thread_wait(0x64u);
  }
  *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 4LL) = Init_global_epoch;
LABEL_7:
  LeaveCriticalSection(&stru_1807004D8);
}
