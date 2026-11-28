/*
 * XREFs of ??$QueueTask@V_lambda_4973df030ca9f02065fb5967a5951ce9_@@@ComTaskPool@Internal@Windows@@SGJW4TaskApartment@12@$$QAV_lambda_4973df030ca9f02065fb5967a5951ce9_@@@Z @ 0x10316A76
 * Callers:
 *     ??$QueueEventInvocation@UIInspectable@@V?$CInvoker@PAUIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PAUIInspectable@@VCFileOpenPickerUIInternal@@U?$ITypedEventHandler@PAVFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PAUIInspectable@@@Foundation@5@@@@STAThreadPool@@SGJV?$CInvoker@PAUIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PAUIInspectable@@VCFileOpenPickerUIInternal@@U?$ITypedEventHandler@PAVFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PAUIInspectable@@@Foundation@5@@@PAUIInspectable@@W4TaskApartment@Internal@Windows@@PAX@Z @ 0x1031691F (--$QueueEventInvocation@UIInspectable@@V-$CInvoker@PAUIFileOpenPickerUIInternal@Provider@Pickers.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100C16E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$Make@V?$CTaskWrapper@V_lambda_4973df030ca9f02065fb5967a5951ce9_@@@ComTaskPool@Internal@Windows@@V_lambda_4973df030ca9f02065fb5967a5951ce9_@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@V?$CTaskWrapper@V_lambda_4973df030ca9f02065fb5967a5951ce9_@@@ComTaskPool@Internal@Windows@@@12@$$QAV_lambda_4973df030ca9f02065fb5967a5951ce9_@@@Z @ 0x103165C4 (--$Make@V-$CTaskWrapper@V_lambda_4973df030ca9f02065fb5967a5951ce9_@@@ComTaskPool@Internal@Window.c)
 */

int __fastcall Windows::Internal::ComTaskPool::QueueTask<_lambda_4973df030ca9f02065fb5967a5951ce9_>(int a1, _DWORD *a2)
{
  _DWORD **v3; // eax
  _DWORD *v4; // esi
  DWORD CurrentThreadId; // eax
  int v6; // ebx
  unsigned int (__stdcall *v7)(_DWORD *); // edi
  _DWORD *v9; // [esp-4h] [ebp-14h]
  _DWORD *v10; // [esp+Ch] [ebp-4h] BYREF

  v3 = Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_4973df030ca9f02065fb5967a5951ce9_>,_lambda_4973df030ca9f02065fb5967a5951ce9_>(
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
