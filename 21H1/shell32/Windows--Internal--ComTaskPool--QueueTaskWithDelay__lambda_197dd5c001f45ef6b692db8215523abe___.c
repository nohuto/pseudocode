/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_197dd5c001f45ef6b692db8215523abe___ @ 0x698D5052
 * Callers:
 *     ?_QueueBackgroundWork@CSyncIntegrationManager@@AAEJXZ @ 0x698D4523 (-_QueueBackgroundWork@CSyncIntegrationManager@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_197dd5c001f45ef6b692db8215523abe_____lambda_197dd5c001f45ef6b692db8215523abe___ @ 0x698D50B3 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_197dd5c001f45.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x69968D30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 */

int __stdcall Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_197dd5c001f45ef6b692db8215523abe___(
        int a1,
        int a2)
{
  int *v2; // eax
  int v3; // esi
  DWORD CurrentThreadId; // eax
  int v5; // ebx
  int (__stdcall *v6)(_DWORD); // edi
  int v8; // [esp-4h] [ebp-14h]
  int v9; // [esp+Ch] [ebp-4h] BYREF

  v2 = (int *)Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_197dd5c001f45ef6b692db8215523abe_____lambda_197dd5c001f45ef6b692db8215523abe___(&v9);
  v3 = *v2;
  *v2 = 0;
  if ( v9 )
  {
    v8 = v9;
    v9 = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(v8);
  }
  CurrentThreadId = GetCurrentThreadId();
  v5 = SHTaskPoolQueueTask(1, 0, CurrentThreadId, 1000, v3, a1);
  if ( v3 )
  {
    v6 = *(int (__stdcall **)(_DWORD))(*(_DWORD *)v3 + 8);
    if ( v6 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(v3);
    else
      ((void (__thiscall *)(_DWORD, int))v6)(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  }
  return v5;
}
