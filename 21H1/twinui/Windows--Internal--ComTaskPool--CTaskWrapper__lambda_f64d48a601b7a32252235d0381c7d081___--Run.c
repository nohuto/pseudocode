/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f64d48a601b7a32252235d0381c7d081___::Run @ 0x101FD020
 * Callers:
 *     <none>
 * Callees:
 *     ??$DoInvoke@V_lambda_694db280866082f2508abc2db0799037_@@@?$EventSource@UISettingChangedEventHandler@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@AAEJV_lambda_694db280866082f2508abc2db0799037_@@@Z @ 0x101F2216 (--$DoInvoke@V_lambda_694db280866082f2508abc2db0799037_@@@-$EventSource@UISettingChangedEventHand.c)
 */

int __stdcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f64d48a601b7a32252235d0381c7d081___::Run(_DWORD *a1)
{
  int v1; // ecx
  int v3; // [esp+0h] [ebp-8h] BYREF
  int v4; // [esp+4h] [ebp-4h] BYREF

  v3 = a1[5];
  v1 = a1[3];
  v4 = a1[4];
  return Microsoft::WRL::EventSource<ISettingChangedEventHandler,Microsoft::WRL::InvokeModeOptions<-2>>::DoInvoke<_lambda_694db280866082f2508abc2db0799037_>(
           v1 + 412,
           (int)&v4,
           (int)&v3);
}
