/*
 * XREFs of ??0CMouseGestureProvider@@QAE@XZ @ 0x102B8684
 * Callers:
 *     ??$Make@VCMouseGestureProvider@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCMouseGestureProvider@@@12@XZ @ 0x102B4706 (--$Make@VCMouseGestureProvider@@$$V@Details@WRL@Microsoft@@YG-AV-$ComPtr@VCMouseGestureProvider@.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIGestureProvider@@VWrlIDuiBehaviorImpl@@@WRL@Microsoft@@QAE@XZ @ 0x102B8615 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIGestureProvider@@VWrlIDuiBehaviorImp.c)
 */

CMouseGestureProvider *__thiscall CMouseGestureProvider::CMouseGestureProvider(CMouseGestureProvider *this)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IGestureProvider,WrlIDuiBehaviorImpl>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IGestureProvider,WrlIDuiBehaviorImpl>(this);
  *(_DWORD *)this = &CMouseGestureProvider::`vftable'{for `IGestureProvider'};
  *((_DWORD *)this + 1) = &CMouseGestureProvider::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,WrlIDuiBehaviorImpl>'};
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 11) = 0;
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 13) = 0;
  *((_DWORD *)this + 14) = 0;
  CMouseGestureProvider::s_uMinimumMouseDrag = GetSystemMetrics(68) + 8;
  return this;
}
