/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_48d23fc479b3d0f7c092b403a2b945c0__&_ @ 0x1023C212
 * Callers:
 *     ?StartCollapseTimer@BadgeWindowController@@AAEJXZ @ 0x1023E54A (-StartCollapseTimer@BadgeWindowController@@AAEJXZ.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100C16E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_48d23fc479b3d0f7c092b403a2b945c0__&___lambda_48d23fc479b3d0f7c092b403a2b945c0__&_ @ 0x1023C14A (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_48d23fc479b3d.c)
 */

int __fastcall Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_48d23fc479b3d0f7c092b403a2b945c0____(
        int a1,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6)
{
  _DWORD **v7; // eax
  _DWORD *v8; // esi
  int v9; // ebx
  unsigned int (__stdcall *v10)(_DWORD *); // edi
  _DWORD *v12; // [esp-4h] [ebp-14h]
  _DWORD *v13; // [esp+Ch] [ebp-4h] BYREF

  v7 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_48d23fc479b3d0f7c092b403a2b945c0______lambda_48d23fc479b3d0f7c092b403a2b945c0____(
         &v13,
         a6);
  v8 = *v7;
  *v7 = 0;
  if ( v13 )
  {
    v12 = v13;
    v13 = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(v12);
  }
  v9 = SHTaskPoolQueueTask(2, a2, a3, 5000, v8, 0);
  if ( v8 )
  {
    v10 = *(unsigned int (__stdcall **)(_DWORD *))(*v8 + 8);
    if ( v10 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(v8);
    else
      ((void (__thiscall *)(_DWORD, _DWORD *))v10)(*(_DWORD *)(*v8 + 8), v8);
  }
  return v9;
}
