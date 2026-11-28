/*
 * XREFs of ??$QueueTask@V_lambda_ffa815bf03d43205f237127b95a51c81_@@@ComTaskPool@Internal@Windows@@SGJW4TaskApartment@12@$$QAV_lambda_ffa815bf03d43205f237127b95a51c81_@@@Z @ 0x101BF3FE
 * Callers:
 *     ?_FireCompletion@ComTaskPoolHandler@Internal@Windows@@SGJPAUIAsyncFireCompletion@23@@Z @ 0x101C6258 (-_FireCompletion@ComTaskPoolHandler@Internal@Windows@@SGJPAUIAsyncFireCompletion@23@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100C16E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$Make@V?$CTaskWrapper@V_lambda_ffa815bf03d43205f237127b95a51c81_@@@ComTaskPool@Internal@Windows@@V_lambda_ffa815bf03d43205f237127b95a51c81_@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@V?$CTaskWrapper@V_lambda_ffa815bf03d43205f237127b95a51c81_@@@ComTaskPool@Internal@Windows@@@12@$$QAV_lambda_ffa815bf03d43205f237127b95a51c81_@@@Z @ 0x101BEB0A (--$Make@V-$CTaskWrapper@V_lambda_ffa815bf03d43205f237127b95a51c81_@@@ComTaskPool@Internal@Window.c)
 */

int __fastcall Windows::Internal::ComTaskPool::QueueTask<_lambda_ffa815bf03d43205f237127b95a51c81_>(int a1, _DWORD *a2)
{
  _DWORD **v2; // eax
  _DWORD *v3; // esi
  DWORD CurrentThreadId; // eax
  int v5; // ebx
  unsigned int (__stdcall *v6)(_DWORD *); // edi
  _DWORD *v8; // [esp-4h] [ebp-14h]
  _DWORD *v9; // [esp+Ch] [ebp-4h] BYREF

  v2 = Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_ffa815bf03d43205f237127b95a51c81_>,_lambda_ffa815bf03d43205f237127b95a51c81_>(
         &v9,
         a2);
  v3 = *v2;
  *v2 = 0;
  if ( v9 )
  {
    v8 = v9;
    v9 = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(v8);
  }
  CurrentThreadId = GetCurrentThreadId();
  v5 = SHTaskPoolQueueTask(3, 0, CurrentThreadId, 0, v3, 0);
  if ( v3 )
  {
    v6 = *(unsigned int (__stdcall **)(_DWORD *))(*v3 + 8);
    if ( v6 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(v3);
    else
      ((void (__thiscall *)(_DWORD, _DWORD *))v6)(*(_DWORD *)(*v3 + 8), v3);
  }
  return v5;
}
