/*
 * XREFs of ??$DoInvoke@V_lambda_2c92e1bdbeeaf351dd1d81ef6384c169_@@@?$EventSource@UIImageDownloadedEventHandler@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@AAEJV_lambda_2c92e1bdbeeaf351dd1d81ef6384c169_@@@Z @ 0x101F21C4
 * Callers:
 *     ?Invoke@CConnectedSearchShellService@@UAGJPBG@Z @ 0x101F8D80 (-Invoke@CConnectedSearchShellService@@UAGJPBG@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100BA1C0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z @ 0x10122EE7 (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z.c)
 *     ??$InvokeDelegates@V_lambda_2c92e1bdbeeaf351dd1d81ef6384c169_@@UIImageDownloadedEventHandler@@@?$InvokeTraits@$0?1@WRL@Microsoft@@SGJV_lambda_2c92e1bdbeeaf351dd1d81ef6384c169_@@PAVEventTargetArray@Details@12@PAV?$EventSource@UIImageDownloadedEventHandler@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@12@@Z @ 0x101F226B (--$InvokeDelegates@V_lambda_2c92e1bdbeeaf351dd1d81ef6384c169_@@UIImageDownloadedEventHandler@@@-.c)
 */

int __thiscall Microsoft::WRL::EventSource<IImageDownloadedEventHandler,Microsoft::WRL::InvokeModeOptions<-2>>::DoInvoke<_lambda_2c92e1bdbeeaf351dd1d81ef6384c169_>(
        int this,
        int a2)
{
  int v3; // edi
  RTL_SRWLOCK *v4; // esi
  int v5; // esi
  int v7; // [esp+Ch] [ebp-4h] BYREF

  v3 = 0;
  v4 = (RTL_SRWLOCK *)(this + 4);
  v7 = 0;
  AcquireSRWLockExclusive((PSRWLOCK)(this + 4));
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(&v7, (int *)this);
  if ( v4 )
    ReleaseSRWLockExclusive(v4);
  v5 = v7;
  if ( v7 )
  {
    v3 = Microsoft::WRL::InvokeTraits<-2>::InvokeDelegates<_lambda_2c92e1bdbeeaf351dd1d81ef6384c169_,IImageDownloadedEventHandler>(a2);
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v5);
  }
  return v3;
}
