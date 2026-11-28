/*
 * XREFs of ??$QueueTask@V_lambda_8882b0eb91ac5e93d479b81b88994c98_@@@ComTaskPool@Internal@Windows@@SGJW4TaskApartment@12@$$QAV_lambda_8882b0eb91ac5e93d479b81b88994c98_@@@Z @ 0x1031B389
 * Callers:
 *     ??$QueueEventInvocation@UIInspectable@@V?$CInvoker@PAUIFileSavePickerUIInternal@Provider@Pickers@Storage@Windows@@PAUIInspectable@@VCFileSavePickerUIInternal@@U?$ITypedEventHandler@PAVFileSavePickerUIInternal@Provider@Pickers@Storage@Windows@@PAUIInspectable@@@Foundation@5@@@@STAThreadPool@@SGJV?$CInvoker@PAUIFileSavePickerUIInternal@Provider@Pickers@Storage@Windows@@PAUIInspectable@@VCFileSavePickerUIInternal@@U?$ITypedEventHandler@PAVFileSavePickerUIInternal@Provider@Pickers@Storage@Windows@@PAUIInspectable@@@Foundation@5@@@PAUIInspectable@@W4TaskApartment@Internal@Windows@@PAX@Z @ 0x1031B165 (--$QueueEventInvocation@UIInspectable@@V-$CInvoker@PAUIFileSavePickerUIInternal@Provider@Pickers.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100C16E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$Make@V?$CTaskWrapper@V_lambda_8882b0eb91ac5e93d479b81b88994c98_@@@ComTaskPool@Internal@Windows@@V_lambda_8882b0eb91ac5e93d479b81b88994c98_@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@V?$CTaskWrapper@V_lambda_8882b0eb91ac5e93d479b81b88994c98_@@@ComTaskPool@Internal@Windows@@@12@$$QAV_lambda_8882b0eb91ac5e93d479b81b88994c98_@@@Z @ 0x1031AF57 (--$Make@V-$CTaskWrapper@V_lambda_8882b0eb91ac5e93d479b81b88994c98_@@@ComTaskPool@Internal@Window.c)
 */

int __fastcall Windows::Internal::ComTaskPool::QueueTask<_lambda_8882b0eb91ac5e93d479b81b88994c98_>(int a1, _DWORD *a2)
{
  _DWORD **v3; // eax
  _DWORD *v4; // esi
  DWORD CurrentThreadId; // eax
  int v6; // ebx
  unsigned int (__stdcall *v7)(_DWORD *); // edi
  _DWORD *v9; // [esp-4h] [ebp-14h]
  _DWORD *v10; // [esp+Ch] [ebp-4h] BYREF

  v3 = Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_8882b0eb91ac5e93d479b81b88994c98_>,_lambda_8882b0eb91ac5e93d479b81b88994c98_>(
         &v10,
         a2);
  v4 = *v3;
  *v3 = 0;
  if ( v10 )
  {
    v9 = v10;
    v10 = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(v9);
  }
  CurrentThreadId = GetCurrentThreadId();
  v6 = SHTaskPoolQueueTask(a1, 0, CurrentThreadId, 0, v4, 0);
  if ( v4 )
  {
    v7 = *(unsigned int (__stdcall **)(_DWORD *))(*v4 + 8);
    if ( v7 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(v4);
    else
      ((void (__thiscall *)(_DWORD, _DWORD *))v7)(*(_DWORD *)(*v4 + 8), v4);
  }
  return v6;
}
