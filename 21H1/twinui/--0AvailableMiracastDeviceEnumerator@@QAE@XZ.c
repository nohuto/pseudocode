/*
 * XREFs of ??0AvailableMiracastDeviceEnumerator@@QAE@XZ @ 0x1037344C
 * Callers:
 *     ??$MakeAndInitialize@VAvailableMiracastDeviceEnumerator@@UIAvailableMiracastDeviceEnumerator@@PAVProjectCharmSession@@@Details@WRL@Microsoft@@YGJPAPAUIAvailableMiracastDeviceEnumerator@@$$QAPAVProjectCharmSession@@@Z @ 0x1037312A (--$MakeAndInitialize@VAvailableMiracastDeviceEnumerator@@UIAvailableMiracastDeviceEnumerator@@PA.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIAvailableMiracastDeviceEnumerator@@UIDeviceElementSourceSink@@UIMiracastDeviceChallengeListener@@VFtmBase@23@@WRL@Microsoft@@QAE@XZ @ 0x1037331A (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIAvailableMiracastDeviceEnumerator@@U.c)
 */

AvailableMiracastDeviceEnumerator *__thiscall AvailableMiracastDeviceEnumerator::AvailableMiracastDeviceEnumerator(
        AvailableMiracastDeviceEnumerator *this)
{
  AvailableMiracastDeviceEnumerator *result; // eax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAvailableMiracastDeviceEnumerator,IDeviceElementSourceSink,IMiracastDeviceChallengeListener,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAvailableMiracastDeviceEnumerator,IDeviceElementSourceSink,IMiracastDeviceChallengeListener,Microsoft::WRL::FtmBase>(this);
  *(_DWORD *)this = &AvailableMiracastDeviceEnumerator::`vftable'{for `IAvailableMiracastDeviceEnumerator'};
  *((_DWORD *)this + 1) = &AvailableMiracastDeviceEnumerator::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDeviceElementSourceSink,IMiracastDeviceChallengeListener,Microsoft::WRL::FtmBase>'};
  *((_DWORD *)this + 2) = &AvailableMiracastDeviceEnumerator::`vftable'{for `IMiracastDeviceChallengeListener'};
  *((_DWORD *)this + 3) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAvailableMiracastDeviceEnumerator,IDeviceElementSourceSink,IMiracastDeviceChallengeListener,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)((char *)this + 36), 0, 0);
  *((_DWORD *)this + 15) = 0;
  result = this;
  *((_DWORD *)this + 16) = 0;
  *((_BYTE *)this + 68) = 0;
  *((_DWORD *)this + 18) = 0;
  *((_BYTE *)this + 76) = 0;
  *((_DWORD *)this + 20) = 0;
  *((_DWORD *)this + 21) = 0;
  *((_DWORD *)this + 22) = 0;
  *((_DWORD *)this + 23) = 0;
  *((_BYTE *)this + 96) = 0;
  return result;
}
