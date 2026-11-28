/*
 * XREFs of ?SetScope@CConnectedSearchShellService@@UAGJPBG@Z @ 0x101FD510
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_GetActiveSRVImpressionData@CConnectedSearchShellService@@AAEJPAPAVCImpressionData@@@Z @ 0x101FE6DC (-_GetActiveSRVImpressionData@CConnectedSearchShellService@@AAEJPAPAVCImpressionData@@@Z.c)
 *     _McTemplateU0qz_EventWriteTransfer@16 @ 0x101FEF07 (_McTemplateU0qz_EventWriteTransfer@16.c)
 *     ?SetScope@CImpressionData@@QAEJPBG@Z @ 0x102115D8 (-SetScope@CImpressionData@@QAEJPBG@Z.c)
 */

int __stdcall CConnectedSearchShellService::SetScope(CConnectedSearchShellService *this, unsigned __int16 *a2)
{
  const wchar_t *v2; // esi
  int ActiveSRVImpressionData; // edi
  const unsigned __int16 *v4; // eax
  struct CImpressionData *v6; // [esp+Ch] [ebp-4h] BYREF

  v6 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v6);
  v2 = a2;
  ActiveSRVImpressionData = CConnectedSearchShellService::_GetActiveSRVImpressionData(
                              (CConnectedSearchShellService *)((char *)this - 52),
                              &v6);
  if ( ActiveSRVImpressionData >= 0 )
  {
    v4 = a2;
    if ( !a2 )
      v4 = L"empty";
    ActiveSRVImpressionData = CImpressionData::SetScope(v6, v4);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    if ( !a2 )
      v2 = L"empty";
    McTemplateU0qz_EventWriteTransfer(ActiveSRVImpressionData, v2);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v6);
  return ActiveSRVImpressionData;
}
