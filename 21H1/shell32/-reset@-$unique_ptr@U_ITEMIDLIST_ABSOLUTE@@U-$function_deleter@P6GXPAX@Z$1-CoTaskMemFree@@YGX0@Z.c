/*
 * XREFs of ?reset@?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6GXPAX@Z$1?CoTaskMemFree@@YGX0@Z@wil@@@wistd@@QAEXPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69969ADE
 * Callers:
 *     ??R_lambda_023e6560433bdcaa52b327b627db6a3a_@@QBEJXZ @ 0x699855AC (--R_lambda_023e6560433bdcaa52b327b627db6a3a_@@QBEJXZ.c)
 *     ??R_lambda_ea22ab34853198631ddadb13bd50ddb3_@@QBEJXZ @ 0x69985BB5 (--R_lambda_ea22ab34853198631ddadb13bd50ddb3_@@QBEJXZ.c)
 *     ?CreateTombstoneLnk@CBackupLocationManager@@QBEJPBU_ITEMIDLIST_ABSOLUTE@@PAPAU2@@Z @ 0x6999EF15 (-CreateTombstoneLnk@CBackupLocationManager@@QBEJPBU_ITEMIDLIST_ABSOLUTE@@PAPAU2@@Z.c)
 *     ?GetTombstonePath@CBackupLocationManager@@QBEJPAPAG@Z @ 0x699A008B (-GetTombstonePath@CBackupLocationManager@@QBEJPAPAG@Z.c)
 *     ?InternalModify@CPinnedList@@IAEJPBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z @ 0x699A01AE (-InternalModify@CPinnedList@@IAEJPBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedLis.c)
 *     ?IsTombstoneLink@CBackupLocationManager@@QBEJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x699A0DA0 (-IsTombstoneLink@CBackupLocationManager@@QBEJPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_CreateTombstone@CPinList@@AAEJPAVCPinnedList@@PBGPAVPINENTRY@@@Z @ 0x699A1B9F (-_CreateTombstone@CPinList@@AAEJPAVCPinnedList@@PBGPAVPINENTRY@@@Z.c)
 *     ?ShellItemToDataModelItem@IconLayoutEngine@@AAEJ_NPAUIShellItem2@@AAUIconGridItem@@@Z @ 0x699A74FC (-ShellItemToDataModelItem@IconLayoutEngine@@AAEJ_NPAUIShellItem2@@AAUIconGridItem@@@Z.c)
 *     ??_GCUsersLibrariesFolderUI@@UAEPAXI@Z @ 0x69AEEDD0 (--_GCUsersLibrariesFolderUI@@UAEPAXI@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (__stdcall *)(void *),&void CoTaskMemFree(void *)>>::reset(
        void **this,
        void *a2)
{
  void *v2; // edx

  v2 = *this;
  *this = a2;
  if ( v2 )
    CoTaskMemFree(v2);
}
