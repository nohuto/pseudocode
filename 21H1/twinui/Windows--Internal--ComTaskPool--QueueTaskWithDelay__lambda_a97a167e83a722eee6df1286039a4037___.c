/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_a97a167e83a722eee6df1286039a4037___ @ 0x10367BA8
 * Callers:
 *     ?ScheduleScreenshotAndInvokeTarget@CDataTransferBrokerCallbacks@@UAGJPAUIDataTransferBroker@@@Z @ 0x103698E0 (-ScheduleScreenshotAndInvokeTarget@CDataTransferBrokerCallbacks@@UAGJPAUIDataTransferBroker@@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100C16E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a97a167e83a722eee6df1286039a4037_____lambda_a97a167e83a722eee6df1286039a4037___ @ 0x10367AD8 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_a97a167e83a72.c)
 */

int __stdcall Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_a97a167e83a722eee6df1286039a4037___(
        int a1,
        int a2,
        int a3,
        int a4)
{
  _DWORD **v4; // eax
  _DWORD *v5; // esi
  int v6; // ebx
  unsigned int (__stdcall *v7)(_DWORD *); // edi
  _DWORD *v9; // [esp-4h] [ebp-14h]
  _DWORD *v10; // [esp+Ch] [ebp-4h] BYREF

  v4 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a97a167e83a722eee6df1286039a4037_____lambda_a97a167e83a722eee6df1286039a4037___(
         &v10,
         a4);
  v5 = *v4;
  *v4 = 0;
  if ( v10 )
  {
    v9 = v10;
    v10 = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(v9);
  }
  v6 = SHTaskPoolQueueTask(1, 4, a1, a2, v5, 0);
  if ( v5 )
  {
    v7 = *(unsigned int (__stdcall **)(_DWORD *))(*v5 + 8);
    if ( v7 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(v5);
    else
      ((void (__thiscall *)(_DWORD, _DWORD *))v7)(*(_DWORD *)(*v5 + 8), v5);
  }
  return v6;
}
