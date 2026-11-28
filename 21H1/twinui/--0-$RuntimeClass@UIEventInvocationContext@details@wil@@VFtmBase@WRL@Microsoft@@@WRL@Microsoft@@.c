/*
 * XREFs of ??0?$RuntimeClass@UIEventInvocationContext@details@wil@@VFtmBase@WRL@Microsoft@@@WRL@Microsoft@@QAE@XZ @ 0x102CA473
 * Callers:
 *     ??0?$EventInvocationContext@$00@details@wil@@QAE@XZ @ 0x102CA16B (--0-$EventInvocationContext@$00@details@wil@@QAE@XZ.c)
 * Callees:
 *     ??0FtmBase@WRL@Microsoft@@QAE@XZ @ 0x100BF022 (--0FtmBase@WRL@Microsoft@@QAE@XZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

_DWORD *__thiscall Microsoft::WRL::RuntimeClass<wil::details::IEventInvocationContext,Microsoft::WRL::FtmBase>::RuntimeClass<wil::details::IEventInvocationContext,Microsoft::WRL::FtmBase>(
        _DWORD *this)
{
  int v2; // ecx

  *this = &Windows::Foundation::Collections::IIterable<int>::`vftable';
  Microsoft::WRL::FtmBase::FtmBase((Microsoft::WRL::FtmBase *)(this + 2));
  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  this[7] = 1;
  *this = &Microsoft::WRL::RuntimeClass<wil::details::IEventInvocationContext,Microsoft::WRL::FtmBase>::`vftable';
  this[1] = &Microsoft::WRL::RuntimeClass<wil::details::IEventInvocationContext,Microsoft::WRL::FtmBase>::`vftable'{for `IWeakReferenceSource'};
  this[2] = &Microsoft::WRL::RuntimeClass<wil::details::IEventInvocationContext,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 4))(*(_DWORD *)(*(_DWORD *)v2 + 4), v2);
  return this;
}
