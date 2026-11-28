/*
 * XREFs of ?LogPerfImagesLoading@CConnectedSearchShellService@@UAGJXZ @ 0x101FA650
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 *     ?_GetActiveSRVImpressionData@CConnectedSearchShellService@@AAEJPAPAVCImpressionData@@@Z @ 0x101FE6DC (-_GetActiveSRVImpressionData@CConnectedSearchShellService@@AAEJPAPAVCImpressionData@@@Z.c)
 *     ?SetImagesPending@CImpressionData@@QAEX_N@Z @ 0x10211251 (-SetImagesPending@CImpressionData@@QAEX_N@Z.c)
 */

int __thiscall CConnectedSearchShellService::LogPerfImagesLoading(void *ecx0, CConnectedSearchShellService *this)
{
  int ActiveSRVImpressionData; // esi
  CImpressionData *v4; // [esp+4h] [ebp-18h] BYREF
  _BYTE v5[16]; // [esp+8h] [ebp-14h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)&ConnectedSearch_LogPerfImagesLoading,
      (int)ecx0,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v5);
  v4 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v4);
  ActiveSRVImpressionData = CConnectedSearchShellService::_GetActiveSRVImpressionData(
                              (CConnectedSearchShellService *)((char *)this - 52),
                              &v4);
  if ( ActiveSRVImpressionData >= 0 )
    CImpressionData::SetImagesPending(v4, 1);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v4);
  return ActiveSRVImpressionData;
}
