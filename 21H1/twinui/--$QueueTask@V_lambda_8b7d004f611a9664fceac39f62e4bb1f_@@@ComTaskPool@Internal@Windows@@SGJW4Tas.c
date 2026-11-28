/*
 * XREFs of ??$QueueTask@V_lambda_8b7d004f611a9664fceac39f62e4bb1f_@@@ComTaskPool@Internal@Windows@@SGJW4TaskApartment@12@$$QAV_lambda_8b7d004f611a9664fceac39f62e4bb1f_@@@Z @ 0x1014B12A
 * Callers:
 *     ?ActivateHelper@WindowsTipNotificationActivationCallback@WindowsTip@UI@Internal@Windows@@AAEJPBG0PBUNOTIFICATION_USER_INPUT_DATA@@K@Z @ 0x1038FA00 (-ActivateHelper@WindowsTipNotificationActivationCallback@WindowsTip@UI@Internal@Windows@@AAEJPBG.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100C16E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$Make@V?$CTaskWrapper@V_lambda_8b7d004f611a9664fceac39f62e4bb1f_@@@ComTaskPool@Internal@Windows@@V_lambda_8b7d004f611a9664fceac39f62e4bb1f_@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@V?$CTaskWrapper@V_lambda_8b7d004f611a9664fceac39f62e4bb1f_@@@ComTaskPool@Internal@Windows@@@12@$$QAV_lambda_8b7d004f611a9664fceac39f62e4bb1f_@@@Z @ 0x1014B0DD (--$Make@V-$CTaskWrapper@V_lambda_8b7d004f611a9664fceac39f62e4bb1f_@@@ComTaskPool@Internal@Window.c)
 */

int __fastcall Windows::Internal::ComTaskPool::QueueTask<_lambda_8b7d004f611a9664fceac39f62e4bb1f_>(int a1, int a2)
{
  int *v2; // eax
  int v3; // esi
  DWORD CurrentThreadId; // eax
  int v5; // edi
  _DWORD *v7; // [esp-4h] [ebp-14h]
  _DWORD *v8; // [esp+Ch] [ebp-4h] BYREF

  v2 = (int *)Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_8b7d004f611a9664fceac39f62e4bb1f_>,_lambda_8b7d004f611a9664fceac39f62e4bb1f_>(
                &v8,
                a2);
  v3 = *v2;
  *v2 = 0;
  if ( v8 )
  {
    v7 = v8;
    v8 = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(v7);
  }
  CurrentThreadId = GetCurrentThreadId();
  v5 = SHTaskPoolQueueTask(0, 0, CurrentThreadId, 0, v3, 0);
  if ( v3 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  return v5;
}
