/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_6e8ab2954088e4af1ab7778ed4090c31___ @ 0x69CB3803
 * Callers:
 *     _BroadcastNavPaneSettingChangeAsync@4 @ 0x69CB3AC0 (_BroadcastNavPaneSettingChangeAsync@4.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x69968D30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6e8ab2954088e4af1ab7778ed4090c31_____lambda_6e8ab2954088e4af1ab7778ed4090c31___ @ 0x69CB3758 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_6e8ab2954088e.c)
 */

int __stdcall Windows::Internal::ComTaskPool::QueueTask__lambda_6e8ab2954088e4af1ab7778ed4090c31___(int a1, _DWORD *a2)
{
  int *v2; // eax
  int v3; // esi
  int v4; // ebx
  unsigned int (__stdcall *v5)(int); // edi
  int v7; // [esp-4h] [ebp-14h]
  int v8; // [esp+Ch] [ebp-4h] BYREF

  v2 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6e8ab2954088e4af1ab7778ed4090c31_____lambda_6e8ab2954088e4af1ab7778ed4090c31___(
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
  v4 = SHTaskPoolQueueTask(1, 2, a1, 0, v3, 0);
  if ( v3 )
  {
    v5 = *(unsigned int (__stdcall **)(int))(*(_DWORD *)v3 + 8);
    if ( v5 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(v3);
    else
      ((void (__thiscall *)(_DWORD, int))v5)(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  }
  return v4;
}
