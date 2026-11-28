/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_6842379222bc61b6ae3c7f417c0015a9___ @ 0x1037706E
 * Callers:
 *     ?InitializeUI@FlowUIBase@@UAEJPAUHWND__@@JPAUIPopupWindow@@PAUIDataTransferBroker@@PAUIUnknown@@@Z @ 0x10378020 (-InitializeUI@FlowUIBase@@UAEJPAUHWND__@@JPAUIPopupWindow@@PAUIDataTransferBroker@@PAUIUnknown@@.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100C16E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6842379222bc61b6ae3c7f417c0015a9_____lambda_6842379222bc61b6ae3c7f417c0015a9___ @ 0x10376F7C (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_6842379222bc6.c)
 */

int __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_6842379222bc61b6ae3c7f417c0015a9___(
        int a1,
        int a2,
        int a3,
        _DWORD *a4)
{
  _DWORD **v5; // eax
  _DWORD *v6; // esi
  int v7; // ebx
  unsigned int (__stdcall *v8)(_DWORD *); // edi
  _DWORD *v10; // [esp-4h] [ebp-14h]
  _DWORD *v11; // [esp+Ch] [ebp-4h] BYREF

  v5 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6842379222bc61b6ae3c7f417c0015a9_____lambda_6842379222bc61b6ae3c7f417c0015a9___(
         &v11,
         a4);
  v6 = *v5;
  *v5 = 0;
  if ( v11 )
  {
    v10 = v11;
    v11 = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(v10);
  }
  v7 = SHTaskPoolQueueTask(1, a2, 764164251, 0, v6, 0);
  if ( v6 )
  {
    v8 = *(unsigned int (__stdcall **)(_DWORD *))(*v6 + 8);
    if ( v8 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(v6);
    else
      ((void (__thiscall *)(_DWORD, _DWORD *))v8)(*(_DWORD *)(*v6 + 8), v6);
  }
  return v7;
}
