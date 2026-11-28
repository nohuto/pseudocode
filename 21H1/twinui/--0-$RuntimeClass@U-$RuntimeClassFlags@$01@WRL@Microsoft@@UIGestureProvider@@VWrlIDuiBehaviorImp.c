/*
 * XREFs of ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIGestureProvider@@VWrlIDuiBehaviorImpl@@@WRL@Microsoft@@QAE@XZ @ 0x102B8615
 * Callers:
 *     ??0CMouseGestureProvider@@QAE@XZ @ 0x102B8684 (--0CMouseGestureProvider@@QAE@XZ.c)
 * Callees:
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAutoPlayUI@@@Details@WRL@Microsoft@@IAE@XZ @ 0x100AE783 (--0-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAutoPlayUI@@@Details@.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??0IAvailableMiracastDeviceEnumeratorListener@@QAE@XZ @ 0x101B0603 (--0IAvailableMiracastDeviceEnumeratorListener@@QAE@XZ.c)
 */

_DWORD *__thiscall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IGestureProvider,WrlIDuiBehaviorImpl>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IGestureProvider,WrlIDuiBehaviorImpl>(
        _DWORD *this)
{
  _DWORD *v2; // ebx
  int v3; // edx

  IAvailableMiracastDeviceEnumeratorListener::IAvailableMiracastDeviceEnumeratorListener((IAvailableMiracastDeviceEnumeratorListener *)this);
  v2 = this + 1;
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAutoPlayUI>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAutoPlayUI>((IRudeWindowManagerEvents *)(this + 1));
  v3 = Microsoft::WRL::Details::ModuleBase::module_;
  this[1] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDuiBehavior>::`vftable';
  if ( v3 )
  {
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 4))(*(_DWORD *)(*(_DWORD *)v3 + 4), v3);
    v3 = Microsoft::WRL::Details::ModuleBase::module_;
  }
  *v2 = &WrlIDuiBehaviorImpl::`vftable';
  this[6] = 1;
  *this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IGestureProvider,WrlIDuiBehaviorImpl>::`vftable'{for `IGestureProvider'};
  *v2 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IGestureProvider,WrlIDuiBehaviorImpl>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,WrlIDuiBehaviorImpl>'};
  if ( v3 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 4))(*(_DWORD *)(*(_DWORD *)v3 + 4), v3);
  return this;
}
