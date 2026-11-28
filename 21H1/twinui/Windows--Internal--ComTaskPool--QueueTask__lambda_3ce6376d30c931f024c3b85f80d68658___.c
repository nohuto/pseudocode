/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_3ce6376d30c931f024c3b85f80d68658___ @ 0x103555AF
 * Callers:
 *     ?OnListenedEvent@EDPNotificationHost@@UAEXPAVElement@DirectUI@@PAUEvent@3@@Z @ 0x10355CC0 (-OnListenedEvent@EDPNotificationHost@@UAEXPAVElement@DirectUI@@PAUEvent@3@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100C16E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3ce6376d30c931f024c3b85f80d68658_____lambda_3ce6376d30c931f024c3b85f80d68658___ @ 0x10355420 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_3ce6376d30c93.c)
 */

int Windows::Internal::ComTaskPool::QueueTask__lambda_3ce6376d30c931f024c3b85f80d68658___()
{
  _DWORD **v0; // eax
  _DWORD *v1; // esi
  DWORD CurrentThreadId; // eax
  int v3; // ebx
  unsigned int (__stdcall *v4)(_DWORD *); // edi
  _DWORD *v6; // [esp-4h] [ebp-14h]
  _DWORD *v7; // [esp+Ch] [ebp-4h] BYREF

  v0 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3ce6376d30c931f024c3b85f80d68658_____lambda_3ce6376d30c931f024c3b85f80d68658___(&v7);
  v1 = *v0;
  *v0 = 0;
  if ( v7 )
  {
    v6 = v7;
    v7 = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(v6);
  }
  CurrentThreadId = GetCurrentThreadId();
  v3 = SHTaskPoolQueueTask(1, 0, CurrentThreadId, 0, v1, 0);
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
