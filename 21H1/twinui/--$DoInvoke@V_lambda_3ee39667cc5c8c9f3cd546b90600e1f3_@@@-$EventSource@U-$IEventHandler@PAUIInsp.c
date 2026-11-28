/*
 * XREFs of ??$DoInvoke@V_lambda_3ee39667cc5c8c9f3cd546b90600e1f3_@@@?$EventSource@U?$IEventHandler@PAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$01@WRL@Microsoft@@@WRL@Microsoft@@AAEJV_lambda_3ee39667cc5c8c9f3cd546b90600e1f3_@@@Z @ 0x1029429A
 * Callers:
 *     _lambda_821b0273e47f8f40aa7fdae26fa18771_::operator() @ 0x101407A5 (_lambda_821b0273e47f8f40aa7fdae26fa18771_--operator().c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100BA1C0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z @ 0x10122EE7 (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z.c)
 *     ??$InvokeDelegates@V_lambda_3ee39667cc5c8c9f3cd546b90600e1f3_@@U?$IEventHandler@PAUIInspectable@@@Foundation@Windows@@@?$InvokeTraits@$01@WRL@Microsoft@@SGJV_lambda_3ee39667cc5c8c9f3cd546b90600e1f3_@@PAVEventTargetArray@Details@12@PAV?$EventSource@U?$IEventHandler@PAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$01@WRL@Microsoft@@@12@@Z @ 0x102943FD (--$InvokeDelegates@V_lambda_3ee39667cc5c8c9f3cd546b90600e1f3_@@U-$IEventHandler@PAUIInspectable@.c)
 */

int __thiscall Microsoft::WRL::EventSource<Windows::Foundation::IEventHandler<IInspectable *>,Microsoft::WRL::InvokeModeOptions<2>>::DoInvoke<_lambda_3ee39667cc5c8c9f3cd546b90600e1f3_>(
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
    v4 = Microsoft::WRL::InvokeTraits<2>::InvokeDelegates<_lambda_3ee39667cc5c8c9f3cd546b90600e1f3_,Windows::Foundation::IEventHandler<IInspectable *>>(
           a2,
           a3);
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v6);
  }
  return v4;
}
