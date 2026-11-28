/*
 * XREFs of ?InternalRelease@?$ComPtr@VLauncherContract@@@WRL@Microsoft@@IAEKXZ @ 0x10124269
 * Callers:
 *     ?LauncherContract_CreateInstance@@YGJPAUIShellTargetingContractManager@@PAUIImmersiveMonitorManager@@ABU_GUID@@PAPAX@Z @ 0x100EAEE4 (-LauncherContract_CreateInstance@@YGJPAUIShellTargetingContractManager@@PAUIImmersiveMonitorMana.c)
 *     ??$MakeAndInitialize@VLauncherContract@@V1@AAPAUIShellTargetingContractManager@@AAPAUIImmersiveMonitorManager@@@Details@WRL@Microsoft@@YGJPAPAVLauncherContract@@AAPAUIShellTargetingContractManager@@AAPAUIImmersiveMonitorManager@@@Z @ 0x100EB67E (--$MakeAndInitialize@VLauncherContract@@V1@AAPAUIShellTargetingContractManager@@AAPAUIImmersiveM.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UINowPlayingSessionManagerEventHandler@@UIMediaPlaybackDataChangedEventHandler@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x100AD6F0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UINowPlayingSessi.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

unsigned int __thiscall Microsoft::WRL::ComPtr<LauncherContract>::InternalRelease(int *this)
{
  int v1; // edx
  unsigned int result; // eax
  unsigned int (__stdcall *v3)(int); // esi

  v1 = *this;
  result = 0;
  if ( *this )
  {
    *this = 0;
    v3 = *(unsigned int (__stdcall **)(int))(*(_DWORD *)v1 + 8);
    if ( v3 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,INowPlayingSessionManagerEventHandler,IMediaPlaybackDataChangedEventHandler,Microsoft::WRL::FtmBase>::Release )
      return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,INowPlayingSessionManagerEventHandler,IMediaPlaybackDataChangedEventHandler,Microsoft::WRL::FtmBase>::Release(v1);
    else
      return ((int (__thiscall *)(_DWORD, int))v3)(*(_DWORD *)(*(_DWORD *)v1 + 8), v1);
  }
  return result;
}
