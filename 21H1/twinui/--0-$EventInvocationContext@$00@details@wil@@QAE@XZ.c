/*
 * XREFs of ??0?$EventInvocationContext@$00@details@wil@@QAE@XZ @ 0x102CA16B
 * Callers:
 *     ??$MakeAndInitialize@V?$EventInvocationContext@$00@details@wil@@UIEventInvocationContext@23@$$V@Details@WRL@Microsoft@@YGJPAPAUIEventInvocationContext@details@wil@@@Z @ 0x102C9120 (--$MakeAndInitialize@V-$EventInvocationContext@$00@details@wil@@UIEventInvocationContext@23@$$V@.c)
 * Callees:
 *     ??0?$RuntimeClass@UIEventInvocationContext@details@wil@@VFtmBase@WRL@Microsoft@@@WRL@Microsoft@@QAE@XZ @ 0x102CA473 (--0-$RuntimeClass@UIEventInvocationContext@details@wil@@VFtmBase@WRL@Microsoft@@@WRL@Microsoft@@.c)
 */

char *__thiscall wil::details::EventInvocationContext<1>::EventInvocationContext<1>(char *this)
{
  Microsoft::WRL::RuntimeClass<wil::details::IEventInvocationContext,Microsoft::WRL::FtmBase>::RuntimeClass<wil::details::IEventInvocationContext,Microsoft::WRL::FtmBase>();
  *(_DWORD *)this = &wil::details::EventInvocationContext<1>::`vftable';
  this[32] = 0;
  *((_DWORD *)this + 1) = &wil::details::EventInvocationContext<1>::`vftable'{for `IWeakReferenceSource'};
  *((_DWORD *)this + 2) = &wil::details::EventInvocationContext<1>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 11) = 0;
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 13) = this + 48;
  return this;
}
