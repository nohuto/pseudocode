/*
 * XREFs of ??1?$EventInvocationContext@$00@details@wil@@UAE@XZ @ 0x102CA95B
 * Callers:
 *     ??_E?$EventInvocationContext@$00@details@wil@@UAEPAXI@Z @ 0x102CB7A0 (--_E-$EventInvocationContext@$00@details@wil@@UAEPAXI@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PAU_TP_WORK@@P6GXPAU1@@Z$1?Destroy@?$DestroyThreadPoolWork@$01@details@wil@@SGX0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAE@XZ @ 0x10142E3B (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PAU_TP_WORK@@P6GXPAU1@@Z$1-Destroy@-$Dest.c)
 *     ?close_reset@?$resource_policy@PAU_TP_WORK@@P6GXPAU1@@Z$1?Destroy@?$DestroyThreadPoolWork@$01@details@wil@@SGX0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@SGXPAU_TP_WORK@@@Z @ 0x10144088 (-close_reset@-$resource_policy@PAU_TP_WORK@@P6GXPAU1@@Z$1-Destroy@-$DestroyThreadPoolWork@$01@de.c)
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IIterator@PAU?$IKeyValuePair@PAUHSTRING__@@PAUIInspectable@@@Collections@Foundation@Windows@@@Collections@Foundation@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UAE@XZ @ 0x10260ACD (--1-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$IIterator@PAU-$IKeyVa.c)
 */

int __thiscall wil::details::EventInvocationContext<1>::~EventInvocationContext<1>(int *this)
{
  PTP_WORK *v2; // ebx
  _TP_WORK *v3; // ecx
  void (__thiscall ***v4)(_DWORD, int); // eax
  HRESULT (__cdecl *v6)(CO_MTA_USAGE_COOKIE); // [esp+8h] [ebp-8h] BYREF
  void (__thiscall ***v7)(_DWORD, int); // [esp+Ch] [ebp-4h] BYREF

  v2 = (PTP_WORK *)(this + 10);
  *this = (int)&wil::details::EventInvocationContext<1>::`vftable';
  this[1] = (int)&wil::details::EventInvocationContext<1>::`vftable'{for `IWeakReferenceSource'};
  this[2] = (int)&wil::details::EventInvocationContext<1>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  v3 = (_TP_WORK *)this[10];
  if ( v3 )
    wil::details::resource_policy<_TP_WORK *,void (__stdcall *)(_TP_WORK *),&public: static void wil::details::DestroyThreadPoolWork<2>::Destroy(_TP_WORK *),wistd::integral_constant<unsigned int,0>,_TP_WORK *,_TP_WORK *,0,std::nullptr_t>::close_reset(v3);
  *v2 = 0;
  v4 = (void (__thiscall ***)(_DWORD, int))this[12];
  this[12] = 0;
  v7 = v4;
  if ( v4 )
    (**v4)(v7, 1);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_TP_WORK *,void (__stdcall *)(_TP_WORK *),&public: static void wil::details::DestroyThreadPoolWork<2>::Destroy(_TP_WORK *),wistd::integral_constant<unsigned int,0>,_TP_WORK *,_TP_WORK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_TP_WORK *,void (__stdcall *)(_TP_WORK *),&public: static void wil::details::DestroyThreadPoolWork<2>::Destroy(_TP_WORK *),wistd::integral_constant<unsigned int,0>,_TP_WORK *,_TP_WORK *,0,std::nullptr_t>>>(v2);
  if ( this[9] )
  {
    v7 = (void (__thiscall ***)(_DWORD, int))this[9];
    v6 = CoDecrementMTAUsage;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v6, &v7);
  }
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IIterator<Windows::Foundation::Collections::IKeyValuePair<HSTRING__ *,IInspectable *> *>,Microsoft::WRL::FtmBase>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IIterator<Windows::Foundation::Collections::IKeyValuePair<HSTRING__ *,IInspectable *> *>,Microsoft::WRL::FtmBase>(this);
}
