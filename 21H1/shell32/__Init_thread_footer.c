/*
 * XREFs of __Init_thread_footer @ 0x6997C6BC
 * Callers:
 *     _EncodeCommonRelativePath@12 @ 0x69927436 (_EncodeCommonRelativePath@12.c)
 *     ?GetConnMap@CShellFolderViewOC@@SGPBU_ATL_CONNMAP_ENTRY@ATL@@PAH@Z @ 0x6995C40C (-GetConnMap@CShellFolderViewOC@@SGPBU_ATL_CONNMAP_ENTRY@ATL@@PAH@Z.c)
 *     ?_GetItemFilterState@CPCSettingsEnum@@AAEJPAUIItem@@PA_N@Z @ 0x69AA9C60 (-_GetItemFilterState@CPCSettingsEnum@@AAEJPAUIItem@@PA_N@Z.c)
 *     ?DoDisplayDialogSync@ItemsUnavailableDialog@@QAEJAA_N@Z @ 0x69B33155 (-DoDisplayDialogSync@ItemsUnavailableDialog@@QAEJAA_N@Z.c)
 *     ?ShouldIncludeViewOption@CRegTreeOptions@@IAE_NPBG@Z @ 0x69B9C469 (-ShouldIncludeViewOption@CRegTreeOptions@@IAE_NPBG@Z.c)
 *     ?AppendResetChange@CObservableItemCollectionSink@@QAEXH@Z @ 0x69BC82FB (-AppendResetChange@CObservableItemCollectionSink@@QAEXH@Z.c)
 *     ?IsBuiltInStorageProvider@@YG_NPBG@Z @ 0x69BD9142 (-IsBuiltInStorageProvider@@YG_NPBG@Z.c)
 * Callees:
 *     <none>
 */

int __cdecl _Init_thread_footer(_DWORD *a1)
{
  EnterCriticalSection(&stru_69D437BC);
  *a1 = ++_Init_global_epoch;
  *(_DWORD *)(*((_DWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + _tls_index) + 4) = _Init_global_epoch;
  LeaveCriticalSection(&stru_69D437BC);
  return _Init_thread_notify();
}
