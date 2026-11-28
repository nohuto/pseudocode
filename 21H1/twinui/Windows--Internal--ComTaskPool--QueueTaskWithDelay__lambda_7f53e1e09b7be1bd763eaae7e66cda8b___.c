/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_7f53e1e09b7be1bd763eaae7e66cda8b___ @ 0x103C557F
 * Callers:
 *     ?ApplicationChanged@CPrivacyUIController@@UAGJPAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PAUHWND__@@@Z @ 0x103C5BD0 (-ApplicationChanged@CPrivacyUIController@@UAGJPAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PAUHW.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100C16E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_7f53e1e09b7be1bd763eaae7e66cda8b_____lambda_7f53e1e09b7be1bd763eaae7e66cda8b___ @ 0x103C52DA (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_7f53e1e09b7be.c)
 */

int __fastcall Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_7f53e1e09b7be1bd763eaae7e66cda8b___(
        int a1,
        int a2,
        int a3,
        int a4)
{
  _DWORD **v5; // eax
  _DWORD *v6; // esi
  DWORD CurrentThreadId; // eax
  int v8; // ebx
  unsigned int (__stdcall *v9)(_DWORD *); // edi
  _DWORD *v11; // [esp-4h] [ebp-14h]
  _DWORD *v12; // [esp+Ch] [ebp-4h] BYREF

  v5 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_7f53e1e09b7be1bd763eaae7e66cda8b_____lambda_7f53e1e09b7be1bd763eaae7e66cda8b___(
         &v12,
         a4);
  v6 = *v5;
  *v5 = 0;
  if ( v12 )
  {
    v11 = v12;
    v12 = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(v11);
  }
  CurrentThreadId = GetCurrentThreadId();
  v8 = SHTaskPoolQueueTask(3, 0, CurrentThreadId, a2, v6, 0);
  if ( v6 )
  {
    v9 = *(unsigned int (__stdcall **)(_DWORD *))(*v6 + 8);
    if ( v9 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(v6);
    else
      ((void (__thiscall *)(_DWORD, _DWORD *))v9)(*(_DWORD *)(*v6 + 8), v6);
  }
  return v8;
}
