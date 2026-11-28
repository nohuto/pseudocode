/*
 * XREFs of ??0SessionInfoItem@GamingAudio@@QAE@XZ @ 0x10278744
 * Callers:
 *     ?GetSessionInfo@AppList@GamingAudio@@AAEXV?$ComPtr@UIAudioSessionControl2@@@WRL@Microsoft@@@Z @ 0x1027932F (-GetSessionInfo@AppList@GamingAudio@@AAEXV-$ComPtr@UIAudioSessionControl2@@@WRL@Microsoft@@@Z.c)
 * Callees:
 *     _memset @ 0x10127BEE (_memset.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIAudioSessionEvents@@VFtmBase@23@@WRL@Microsoft@@QAE@XZ @ 0x10278703 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIAudioSessionEvents@@VFtmBase@23@@WRL.c)
 */

GamingAudio::SessionInfoItem *__thiscall GamingAudio::SessionInfoItem::SessionInfoItem(
        GamingAudio::SessionInfoItem *this)
{
  size_t v3; // [esp-4h] [ebp-Ch]

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAudioSessionEvents,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAudioSessionEvents,Microsoft::WRL::FtmBase>(this);
  *(_DWORD *)this = &GamingAudio::SessionInfoItem::`vftable'{for `IAudioSessionEvents'};
  LODWORD(v3) = 652;
  *((float *)this + 9) = 0.0;
  *((_DWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAudioSessionEvents,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 11) = 0;
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 13) = 0;
  *((_DWORD *)this + 14) = 2;
  memset((char *)this + 60, 0, v3);
  *((_DWORD *)this + 178) = 0;
  *((_DWORD *)this + 179) = 0;
  *((_DWORD *)this + 180) = 0;
  _InterlockedExchangeAdd(&GamingAudio::SessionInfoItem::s_sessionInstanceCount, 1u);
  return this;
}
