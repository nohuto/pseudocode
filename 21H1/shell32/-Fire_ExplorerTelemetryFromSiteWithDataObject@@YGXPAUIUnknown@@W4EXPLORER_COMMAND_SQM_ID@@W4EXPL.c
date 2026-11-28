/*
 * XREFs of ?Fire_ExplorerTelemetryFromSiteWithDataObject@@YGXPAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PAUIDataObject@@@Z @ 0x69A3E4EE
 * Callers:
 *     ?InvokeCommand@CDefFolderMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69905BA0 (-InvokeCommand@CDefFolderMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?DoRename@CDefView@@UAGJXZ @ 0x69A3D6C0 (-DoRename@CDefView@@UAGJXZ.c)
 *     ?_ProcessEditPaste@CDefFolderMenu@@AAEJPAUHWND__@@H@Z @ 0x69A77DDA (-_ProcessEditPaste@CDefFolderMenu@@AAEJPAUHWND__@@H@Z.c)
 *     ?Drop@CRemovePropertiesDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69B3FEC0 (-Drop@CRemovePropertiesDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z.c)
 *     ?Drop@CFSDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69C07D10 (-Drop@CFSDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z.c)
 *     ?_DoDragDrop@CSendToMenu@@AAEJPAUHWND__@@PAUIDropTarget@@KW4EXPLORER_COMMAND_SQM_ID@@PBG@Z @ 0x69C6D665 (-_DoDragDrop@CSendToMenu@@AAEJPAUHWND__@@PAUIDropTarget@@KW4EXPLORER_COMMAND_SQM_ID@@PBG@Z.c)
 *     ?_Invoke@CCopyAsPathMenu@@AAEJPAUIDataObject@@@Z @ 0x69C749CD (-_Invoke@CCopyAsPathMenu@@AAEJPAUIDataObject@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?Fire_ExplorerTelemetryFromSiteWithShellItemArray@@YGXPAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PAUIShellItemArray@@@Z @ 0x69A3E53E (-Fire_ExplorerTelemetryFromSiteWithShellItemArray@@YGXPAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4.c)
 */

int __fastcall Fire_ExplorerTelemetryFromSiteWithDataObject(int a1, int a2, int a3, IDataObject *a4)
{
  int v6; // ecx
  void *v8[5]; // [esp+14h] [ebp-14h] BYREF

  v8[0] = 0;
  v8[4] = 0;
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)v8);
  STORAGE_SHCreateShellItemArrayFromDataObject(a4, &_GUID_b63ea76d_1f85_456f_a19c_48159efa858b, v8);
  Fire_ExplorerTelemetryFromSiteWithShellItemArray(a1, a2, v6, v8[0]);
  return Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)v8);
}
