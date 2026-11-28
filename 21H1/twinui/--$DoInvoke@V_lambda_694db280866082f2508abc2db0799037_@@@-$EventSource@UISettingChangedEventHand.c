/*
 * XREFs of ??$DoInvoke@V_lambda_694db280866082f2508abc2db0799037_@@@?$EventSource@UISettingChangedEventHandler@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@AAEJV_lambda_694db280866082f2508abc2db0799037_@@@Z @ 0x101F2216
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f64d48a601b7a32252235d0381c7d081___::Run @ 0x101FD020 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_f64d48a601b7a32252235d0381c7d081___--Run.c)
 *     ?RaiseEvent@?$VectorOptions@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@Internal@Collections@Foundation@Windows@@SGJAAU?$ReentrancyGuard@$00@detail@XWinRT@@AAV?$GitEventSource@U?$VectorChangedEventHandler@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@25@PAU?$IObservableVector@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@345@W4CollectionChange@345@I@Z @ 0x1021D0E7 (-RaiseEvent@-$VectorOptions@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Wind.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100BA1C0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z @ 0x10122EE7 (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z.c)
 *     ??$InvokeDelegates@V_lambda_694db280866082f2508abc2db0799037_@@UISettingChangedEventHandler@@@?$InvokeTraits@$0?1@WRL@Microsoft@@SGJV_lambda_694db280866082f2508abc2db0799037_@@PAVEventTargetArray@Details@12@PAV?$EventSource@UISettingChangedEventHandler@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@12@@Z @ 0x101F2378 (--$InvokeDelegates@V_lambda_694db280866082f2508abc2db0799037_@@UISettingChangedEventHandler@@@-$.c)
 */

int __thiscall Microsoft::WRL::EventSource<ISettingChangedEventHandler,Microsoft::WRL::InvokeModeOptions<-2>>::DoInvoke<_lambda_694db280866082f2508abc2db0799037_>(
        int this,
        int a2,
        int a3)
{
  int v4; // edi
  RTL_SRWLOCK *v5; // esi
  int v6; // esi
  int v8; // [esp+Ch] [ebp-4h] BYREF

  v4 = 0;
  v5 = (RTL_SRWLOCK *)(this + 4);
  v8 = 0;
  AcquireSRWLockExclusive((PSRWLOCK)(this + 4));
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(&v8, (int *)this);
  if ( v5 )
    ReleaseSRWLockExclusive(v5);
  v6 = v8;
  if ( v8 )
  {
    v4 = Microsoft::WRL::InvokeTraits<-2>::InvokeDelegates<_lambda_694db280866082f2508abc2db0799037_,ISettingChangedEventHandler>(
           a2,
           a3);
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v6);
  }
  return v4;
}
