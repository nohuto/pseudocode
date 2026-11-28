/*
 * XREFs of ??0MiracastDeviceChallenge@@QAE@XZ @ 0x10374AE4
 * Callers:
 *     ??$MakeAndInitialize@VMiracastDeviceChallenge@@UIMiracastDeviceChallenge@@AAY0BAE@GPAVAvailableMiracastDeviceEnumerator@@@Details@WRL@Microsoft@@YGJPAPAUIMiracastDeviceChallenge@@AAY0BAE@G$$QAPAVAvailableMiracastDeviceEnumerator@@@Z @ 0x1037494F (--$MakeAndInitialize@VMiracastDeviceChallenge@@UIMiracastDeviceChallenge@@AAY0BAE@GPAVAvailableM.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIMiracastDeviceChallenge@@VFtmBase@23@@WRL@Microsoft@@QAE@XZ @ 0x10374A57 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIMiracastDeviceChallenge@@VFtmBase@23.c)
 */

MiracastDeviceChallenge *__thiscall MiracastDeviceChallenge::MiracastDeviceChallenge(MiracastDeviceChallenge *this)
{
  MiracastDeviceChallenge *result; // eax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IMiracastDeviceChallenge,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IMiracastDeviceChallenge,Microsoft::WRL::FtmBase>(this);
  *(_DWORD *)this = &MiracastDeviceChallenge::`vftable'{for `IMiracastDeviceChallenge'};
  *((_DWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IMiracastDeviceChallenge,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = 0;
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)((char *)this + 44), 0, 0);
  *((_DWORD *)this + 17) = 0;
  result = this;
  *((_DWORD *)this + 18) = 0;
  return result;
}
