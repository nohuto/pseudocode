/*
 * XREFs of ??$QueueTask@V_lambda_3eba000322d4adceb7708cf622ecc6e9_@@@ComTaskPool@Internal@Windows@@SGJW4TaskApartment@12@$$QAV_lambda_3eba000322d4adceb7708cf622ecc6e9_@@@Z @ 0x10113A4E
 * Callers:
 *     ?RuntimeClassInitialize@CApplicabilityCacheMonitor@@QAEJXZ @ 0x1011344D (-RuntimeClassInitialize@CApplicabilityCacheMonitor@@QAEJXZ.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100C16E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$Make@V?$CTaskWrapper@V_lambda_3eba000322d4adceb7708cf622ecc6e9_@@@ComTaskPool@Internal@Windows@@V_lambda_3eba000322d4adceb7708cf622ecc6e9_@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@V?$CTaskWrapper@V_lambda_3eba000322d4adceb7708cf622ecc6e9_@@@ComTaskPool@Internal@Windows@@@12@$$QAV_lambda_3eba000322d4adceb7708cf622ecc6e9_@@@Z @ 0x10113AA6 (--$Make@V-$CTaskWrapper@V_lambda_3eba000322d4adceb7708cf622ecc6e9_@@@ComTaskPool@Internal@Window.c)
 */

int Windows::Internal::ComTaskPool::QueueTask<_lambda_3eba000322d4adceb7708cf622ecc6e9_>()
{
  _DWORD **v0; // eax
  _DWORD *v1; // esi
  DWORD CurrentThreadId; // eax
  int v3; // ebx
  unsigned int (__stdcall *v4)(_DWORD *); // edi
  _DWORD *v6; // [esp-4h] [ebp-14h]
  _DWORD *v7; // [esp+Ch] [ebp-4h] BYREF

  v0 = (_DWORD **)Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_3eba000322d4adceb7708cf622ecc6e9_>,_lambda_3eba000322d4adceb7708cf622ecc6e9_>(&v7);
  v1 = *v0;
  *v0 = 0;
  if ( v7 )
  {
    v6 = v7;
    v7 = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(v6);
  }
  CurrentThreadId = GetCurrentThreadId();
  v3 = SHTaskPoolQueueTask(0, 0, CurrentThreadId, 0, v1, 0);
  if ( v1 )
  {
    v4 = *(unsigned int (__stdcall **)(_DWORD *))(*v1 + 8);
    if ( v4 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(v1);
    else
      ((void (__thiscall *)(_DWORD, _DWORD *))v4)(*(_DWORD *)(*v1 + 8), v1);
  }
  return v3;
}
