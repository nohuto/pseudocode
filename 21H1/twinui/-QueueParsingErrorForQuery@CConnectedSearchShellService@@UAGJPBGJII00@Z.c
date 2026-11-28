/*
 * XREFs of ?QueueParsingErrorForQuery@CConnectedSearchShellService@@UAGJPBGJII00@Z @ 0x101FC900
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AAEJPA_N@Z @ 0x101FE39C (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AAEJPA_N@Z.c)
 *     ?_FindMatchingActiveImpression@CConnectedSearchShellService@@AAEJPBGPAPAVCImpressionData@@@Z @ 0x101FE5CD (-_FindMatchingActiveImpression@CConnectedSearchShellService@@AAEJPBGPAPAVCImpressionData@@@Z.c)
 *     ?QueueParsingError@CImpressionData@@QAEJPAVCJsonSerializer@@JIIPBG1@Z @ 0x10211143 (-QueueParsingError@CImpressionData@@QAEJPAVCJsonSerializer@@JIIPBG1@Z.c)
 */

int __stdcall CConnectedSearchShellService::QueueParsingErrorForQuery(
        struct CJsonSerializer **this,
        LPCWCH lpString2,
        int a3,
        unsigned int a4,
        unsigned int a5,
        unsigned __int16 *a6,
        unsigned __int16 *a7)
{
  int MatchingActiveImpression; // esi
  CImpressionData *v9; // [esp+Ch] [ebp-8h] BYREF
  bool v10; // [esp+13h] [ebp-1h] BYREF

  MatchingActiveImpression = CConnectedSearchShellService::_EnsureLoggerInitialized(
                               (CConnectedSearchShellService *)(this - 13),
                               &v10);
  if ( MatchingActiveImpression >= 0 && !v10 )
  {
    v9 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v9);
    MatchingActiveImpression = CConnectedSearchShellService::_FindMatchingActiveImpression(
                                 (CConnectedSearchShellService *)(this - 13),
                                 lpString2,
                                 &v9);
    if ( MatchingActiveImpression >= 0 )
      MatchingActiveImpression = CImpressionData::QueueParsingError(v9, this[63], a3, a4, a5, a6, a7);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v9);
  }
  return MatchingActiveImpression;
}
