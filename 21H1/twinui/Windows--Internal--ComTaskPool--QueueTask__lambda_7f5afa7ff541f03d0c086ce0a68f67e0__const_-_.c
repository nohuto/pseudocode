/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_7f5afa7ff541f03d0c086ce0a68f67e0__const_&_ @ 0x10229CEC
 * Callers:
 *     ?SetPreferredLaunchWindowingMode@CDataPersistence@DataPersistence@@UAGJPBGW4PREFERRED_LAUNCH_WINDOWING_MODE@@@Z @ 0x1022ADC0 (-SetPreferredLaunchWindowingMode@CDataPersistence@DataPersistence@@UAGJPBGW4PREFERRED_LAUNCH_WIN.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100C16E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_7f5afa7ff541f03d0c086ce0a68f67e0__const_&___lambda_7f5afa7ff541f03d0c086ce0a68f67e0__const_&_ @ 0x102299B5 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_7f5afa7ff541f.c)
 */

int __stdcall Windows::Internal::ComTaskPool::QueueTask__lambda_7f5afa7ff541f03d0c086ce0a68f67e0__const___(
        int a1,
        _DWORD *a2)
{
  _DWORD **v2; // eax
  _DWORD *v3; // esi
  int v4; // ebx
  unsigned int (__stdcall *v5)(_DWORD *); // edi
  _DWORD *v7; // [esp-4h] [ebp-14h]
  _DWORD *v8; // [esp+Ch] [ebp-4h] BYREF

  v2 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_7f5afa7ff541f03d0c086ce0a68f67e0__const_____lambda_7f5afa7ff541f03d0c086ce0a68f67e0__const___(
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
  v4 = SHTaskPoolQueueTask(3, 2, a1, 0, v3, 0);
  if ( v3 )
  {
    v5 = *(unsigned int (__stdcall **)(_DWORD *))(*v3 + 8);
    if ( v5 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(v3);
    else
      ((void (__thiscall *)(_DWORD, _DWORD *))v5)(*(_DWORD *)(*v3 + 8), v3);
  }
  return v4;
}
