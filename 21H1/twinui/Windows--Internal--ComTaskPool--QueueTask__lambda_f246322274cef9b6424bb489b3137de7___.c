/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_f246322274cef9b6424bb489b3137de7___ @ 0x103770D9
 * Callers:
 *     ?_ActivateRunningShare@FlowUIBase@@AAEXABURUNNING_SHARE_INFO@@@Z @ 0x103797A7 (-_ActivateRunningShare@FlowUIBase@@AAEXABURUNNING_SHARE_INFO@@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100C16E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f246322274cef9b6424bb489b3137de7_____lambda_f246322274cef9b6424bb489b3137de7___ @ 0x10376FC8 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_f246322274cef.c)
 */

int __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_f246322274cef9b6424bb489b3137de7___(
        int a1,
        _DWORD *a2)
{
  _DWORD **v2; // eax
  _DWORD *v3; // esi
  DWORD CurrentThreadId; // eax
  int v5; // ebx
  unsigned int (__stdcall *v6)(_DWORD *); // edi
  _DWORD *v8; // [esp-4h] [ebp-14h]
  _DWORD *v9; // [esp+Ch] [ebp-4h] BYREF

  v2 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f246322274cef9b6424bb489b3137de7_____lambda_f246322274cef9b6424bb489b3137de7___(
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
  v5 = SHTaskPoolQueueTask(1, 0, CurrentThreadId, 0, v3, 0);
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
