/*
 * XREFs of ??0MiracastConnectionEventHwndForwarder@@QAE@XZ @ 0x10373509
 * Callers:
 *     ??$MakeAndInitialize@VMiracastConnectionEventHwndForwarder@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAVMiracastConnectionEventHwndForwarder@@@Z @ 0x10373225 (--$MakeAndInitialize@VMiracastConnectionEventHwndForwarder@@V1@$$V@Details@WRL@Microsoft@@YGJPAP.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIMiracastConnectionEventHandler@@UIMiracastConnectionEventHwndForwarder@@VFtmBase@23@@WRL@Microsoft@@QAE@XZ @ 0x103733E6 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIMiracastConnectionEventHandler@@UIMi.c)
 */

MiracastConnectionEventHwndForwarder *__thiscall MiracastConnectionEventHwndForwarder::MiracastConnectionEventHwndForwarder(
        MiracastConnectionEventHwndForwarder *this)
{
  MiracastConnectionEventHwndForwarder *result; // eax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IMiracastConnectionEventHandler,IMiracastConnectionEventHwndForwarder,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IMiracastConnectionEventHandler,IMiracastConnectionEventHwndForwarder,Microsoft::WRL::FtmBase>(this);
  *(_DWORD *)this = &MiracastConnectionEventHwndForwarder::`vftable';
  *((_DWORD *)this + 1) = &MiracastConnectionEventHwndForwarder::`vftable'{for `IMiracastConnectionEventHwndForwarder'};
  *((_DWORD *)this + 2) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IMiracastConnectionEventHandler,IMiracastConnectionEventHwndForwarder,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_DWORD *)this + 8) = 0;
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)((char *)this + 36), 0, 0);
  *((_DWORD *)this + 16) = 0;
  result = this;
  *((_DWORD *)this + 17) = 0;
  return result;
}
