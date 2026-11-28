/*
 * XREFs of ?InternalRelease@?$ComPtr@UIGameEntry@KnownGameList@@@WRL@Microsoft@@IAEKXZ @ 0x100AB118
 * Callers:
 *     ?CheckKGLForIsGameFromAppId@IsGameManager@@AAEJPBGU_GUID@@KPA_NPAU2@@Z @ 0x100AA1A9 (-CheckKGLForIsGameFromAppId@IsGameManager@@AAEJPBGU_GUID@@KPA_NPAU2@@Z.c)
 *     ?CheckKGLForIsGameFromProcessId@IsGameManager@@AAEJKU_GUID@@KPA_NPAVString@Internal@Windows@@PAU2@@Z @ 0x100B5110 (-CheckKGLForIsGameFromProcessId@IsGameManager@@AAEJKU_GUID@@KPA_NPAVString@Internal@Windows@@PAU.c)
 *     ?GetGameEntryByIdentifier@CQueryKnownGameList@@AAEJPBGKPAPAUIGameEntry@KnownGameList@@@Z @ 0x100B5800 (-GetGameEntryByIdentifier@CQueryKnownGameList@@AAEJPBGKPAPAUIGameEntry@KnownGameList@@@Z.c)
 *     ?UpdateGameConfigStoreFromKGL@IsGameManager@@AAEJXZ @ 0x100E5606 (-UpdateGameConfigStoreFromKGL@IsGameManager@@AAEJXZ.c)
 *     ?ScanKGLForFSECompat@IsGameManager@@AAEJXZ @ 0x100E59B0 (-ScanKGLForFSECompat@IsGameManager@@AAEJXZ.c)
 *     ?GetGameEntryFromGameConfig@CQueryKnownGameList@@UAGJPAUGameConfig@ExecutionModel@@PAPAUIGameEntry@KnownGameList@@@Z @ 0x100E72C0 (-GetGameEntryFromGameConfig@CQueryKnownGameList@@UAGJPAUGameConfig@ExecutionModel@@PAPAUIGameEnt.c)
 *     ??1?$ComPtr@UIGameEntry@KnownGameList@@@WRL@Microsoft@@QAE@XZ @ 0x101DEAE4 (--1-$ComPtr@UIGameEntry@KnownGameList@@@WRL@Microsoft@@QAE@XZ.c)
 *     ??4?$ComPtr@UIGameEntry@KnownGameList@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z @ 0x101E105C (--4-$ComPtr@UIGameEntry@KnownGameList@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z.c)
 *     ?GetGameConfigFromAppId@CQueryKnownGameList@@UAGJPBGPAUKGLGameConfig@KnownGameList@@@Z @ 0x101E10F0 (-GetGameConfigFromAppId@CQueryKnownGameList@@UAGJPBGPAUKGLGameConfig@KnownGameList@@@Z.c)
 *     ?GetGameConfigFromPID@CQueryKnownGameList@@UAGJKPAUKGLGameConfig@KnownGameList@@@Z @ 0x101E1170 (-GetGameConfigFromPID@CQueryKnownGameList@@UAGJKPAUKGLGameConfig@KnownGameList@@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIGameEntry@KnownGameList@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100B6710 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIGameEntry@Known.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall Microsoft::WRL::ComPtr<KnownGameList::IGameEntry>::InternalRelease(int *this)
{
  int v1; // edx
  int result; // eax
  int (__stdcall *v3)(_DWORD); // esi

  v1 = *this;
  result = 0;
  if ( *this )
  {
    *this = 0;
    v3 = *(int (__stdcall **)(_DWORD))(*(_DWORD *)v1 + 8);
    if ( v3 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,KnownGameList::IGameEntry>::Release )
      return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,KnownGameList::IGameEntry>::Release(v1);
    else
      return ((int (__thiscall *)(_DWORD, int))v3)(*(_DWORD *)(*(_DWORD *)v1 + 8), v1);
  }
  return result;
}
