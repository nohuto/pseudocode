/*
 * XREFs of ?Invoke@CConnectedSearchShellService@@UAGJPBG@Z @ 0x101F8D80
 * Callers:
 *     <none>
 * Callees:
 *     ??$DoInvoke@V_lambda_2c92e1bdbeeaf351dd1d81ef6384c169_@@@?$EventSource@UIImageDownloadedEventHandler@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@AAEJV_lambda_2c92e1bdbeeaf351dd1d81ef6384c169_@@@Z @ 0x101F21C4 (--$DoInvoke@V_lambda_2c92e1bdbeeaf351dd1d81ef6384c169_@@@-$EventSource@UIImageDownloadedEventHan.c)
 */

int __stdcall CConnectedSearchShellService::Invoke(CConnectedSearchShellService *this, const unsigned __int16 *a2)
{
  const unsigned __int16 *v3; // [esp+0h] [ebp-4h] BYREF

  v3 = a2;
  return Microsoft::WRL::EventSource<IImageDownloadedEventHandler,Microsoft::WRL::InvokeModeOptions<-2>>::DoInvoke<_lambda_2c92e1bdbeeaf351dd1d81ef6384c169_>(
           (int)this + 352,
           (int)&v3);
}
