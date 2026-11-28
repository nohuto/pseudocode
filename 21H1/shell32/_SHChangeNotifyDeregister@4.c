/*
 * XREFs of _SHChangeNotifyDeregister@4 @ 0x69946BB0
 * Callers:
 *     ?_UnregisterWindow@CNotifySubclassWndProc@@IAEXPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@I@Z @ 0x698CFE92 (-_UnregisterWindow@CNotifySubclassWndProc@@IAEXPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@I@Z.c)
 *     ?_RegisterWindow@CNotifySubclassWndProc@@IAEXPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@JHIJPAI@Z @ 0x698D15B9 (-_RegisterWindow@CNotifySubclassWndProc@@IAEXPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@JHIJPAI@Z.c)
 *     ??1CShellFolderSet@@EAE@XZ @ 0x698D5AF7 (--1CShellFolderSet@@EAE@XZ.c)
 *     ?Destroy@CExplorerBrowser@@UAGJXZ @ 0x69900EA0 (-Destroy@CExplorerBrowser@@UAGJXZ.c)
 *     ??1CExplorerBrowser@@EAE@XZ @ 0x69955489 (--1CExplorerBrowser@@EAE@XZ.c)
 *     ?_UninstallFileChangeNotification@CSlideshow@@AAEXXZ @ 0x6995E6F9 (-_UninstallFileChangeNotification@CSlideshow@@AAEXXZ.c)
 *     ?_WaitForMediaDlgProc@CCDBurn@@AAEHPAUHWND__@@IIJ@Z @ 0x69A34962 (-_WaitForMediaDlgProc@CCDBurn@@AAEHPAUHWND__@@IIJ@Z.c)
 *     ??_ECFSNotifyHelper@@MAEPAXI@Z @ 0x69AAEE10 (--_ECFSNotifyHelper@@MAEPAXI@Z.c)
 *     ?_ChangeNotifyDeregister@CBitBucketViewCB@@CGHPAKPAX@Z @ 0x69AF45E0 (-_ChangeNotifyDeregister@CBitBucketViewCB@@CGHPAKPAX@Z.c)
 *     ?_OnSetNotificationWindow@CBitBucketViewCB@@AAEJKPAUHWND__@@@Z @ 0x69AF56F6 (-_OnSetNotificationWindow@CBitBucketViewCB@@AAEJKPAUHWND__@@@Z.c)
 *     ?v_WndProc@CPublishedItemsService@@EAEJPAUHWND__@@IIJ@Z @ 0x69BA3BF0 (-v_WndProc@CPublishedItemsService@@EAEJPAUHWND__@@IIJ@Z.c)
 *     ?DSA_ClearRegistrationInfo@@YGHPAUREGISTRATIONINFO@@PAX@Z @ 0x69BAFE80 (-DSA_ClearRegistrationInfo@@YGHPAUREGISTRATIONINFO@@PAX@Z.c)
 *     ?_OnDialogDestroyed@CInsertDiscDialog@@AAEXPAUHWND__@@@Z @ 0x69BFF7F4 (-_OnDialogDestroyed@CInsertDiscDialog@@AAEXPAUHWND__@@@Z.c)
 *     ?v_WndProc@CWakeFlow@@MAEJPAUHWND__@@IIJ@Z @ 0x69C43200 (-v_WndProc@CWakeFlow@@MAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     ?DeregisterID@CChangeRouterProxy@@QAEHK@Z @ 0x69946C21 (-DeregisterID@CChangeRouterProxy@@QAEHK@Z.c)
 *     ?GetProxy@CChangeRouterProxy@@SGJHPAPAV1@@Z @ 0x69946D65 (-GetProxy@CChangeRouterProxy@@SGJHPAPAV1@@Z.c)
 *     ?Release@CChangeRouterProxy@@QAGKXZ @ 0x69946E03 (-Release@CChangeRouterProxy@@QAGKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _McTemplateU0q_EtwEventWriteTransfer@12 @ 0x69A5281D (_McTemplateU0q_EtwEventWriteTransfer@12.c)
 *     ?s_DeregisterRogue@CChangeRouterProxy@@SGHK@Z @ 0x69AB4D72 (-s_DeregisterRogue@CChangeRouterProxy@@SGHK@Z.c)
 */

BOOL __stdcall SHChangeNotifyDeregister(ULONG ulID)
{
  int v1; // esi
  int v2; // ecx
  int v4; // [esp+0h] [ebp-24h]
  CChangeRouterProxy *v5; // [esp+0h] [ebp-24h]
  struct CChangeRouterProxy **v6; // [esp+4h] [ebp-20h]
  CChangeRouterProxy *v7; // [esp+4h] [ebp-20h]
  _BYTE v8[20]; // [esp+8h] [ebp-1Ch] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0q_EtwEventWriteTransfer(ulID);
  if ( CChangeRouterProxy::GetProxy(v4, v6) < 0
    || (v1 = CChangeRouterProxy::DeregisterID(v7, ulID), CChangeRouterProxy::Release(v5), !v1) )
  {
    v1 = CChangeRouterProxy::s_DeregisterRogue((unsigned int)v5);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v2,
      (const EVENT_DESCRIPTOR *)Shell32_SHChangeNotify_Deregister_Client_Stop,
      v2,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v8);
  return v1;
}
