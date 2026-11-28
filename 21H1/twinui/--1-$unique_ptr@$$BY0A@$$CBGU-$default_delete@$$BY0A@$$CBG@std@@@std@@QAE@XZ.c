/*
 * XREFs of ??1?$unique_ptr@$$BY0A@$$CBGU?$default_delete@$$BY0A@$$CBG@std@@@std@@QAE@XZ @ 0x101DEB29
 * Callers:
 *     ?GetProcessNameByPID@CQueryKnownGameList@@AAEJKPAPBG@Z @ 0x100B51B4 (-GetProcessNameByPID@CQueryKnownGameList@@AAEJKPAPBG@Z.c)
 *     ?GetGameEntryFromPID@CQueryKnownGameList@@UAGJKPAPAUIGameEntry@KnownGameList@@@Z @ 0x100B5420 (-GetGameEntryFromPID@CQueryKnownGameList@@UAGJKPAPAUIGameEntry@KnownGameList@@@Z.c)
 *     ?GetGameEntryByIdentifier@CQueryKnownGameList@@AAEJPBGKPAPAUIGameEntry@KnownGameList@@@Z @ 0x100B5800 (-GetGameEntryByIdentifier@CQueryKnownGameList@@AAEJPBGKPAPAUIGameEntry@KnownGameList@@@Z.c)
 *     ?ScanKGLForFSECompat@IsGameManager@@AAEJXZ @ 0x100E59B0 (-ScanKGLForFSECompat@IsGameManager@@AAEJXZ.c)
 *     ?GetGameEntryFromGameConfig@CQueryKnownGameList@@UAGJPAUGameConfig@ExecutionModel@@PAPAUIGameEntry@KnownGameList@@@Z @ 0x100E72C0 (-GetGameEntryFromGameConfig@CQueryKnownGameList@@UAGJPAUGameConfig@ExecutionModel@@PAPAUIGameEnt.c)
 *     ?GetProcessArgsByPID@CQueryKnownGameList@@AAEJKPAPBG@Z @ 0x101E11EF (-GetProcessArgsByPID@CQueryKnownGameList@@AAEJKPAPBG@Z.c)
 *     ?IsUiLanguageRtl@@YG_NXZ @ 0x1028EE91 (-IsUiLanguageRtl@@YG_NXZ.c)
 * Callees:
 *     <none>
 */

void __thiscall std::unique_ptr<unsigned short const [0]>::~unique_ptr<unsigned short const [0]>(void **this)
{
  operator delete[](*this);
}
