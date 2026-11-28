/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_2736e253e9288a8a0d3557fa1186185f___ @ 0x103A50F9
 * Callers:
 *     ?add_Dismissed@CSplashScreenEvents@@UAGJPAU?$ITypedEventHandler@PAVSplashScreen@Activation@ApplicationModel@Windows@@PAUIInspectable@@@Foundation@Windows@@PAUEventRegistrationToken@@@Z @ 0x103A5890 (-add_Dismissed@CSplashScreenEvents@@UAGJPAU-$ITypedEventHandler@PAVSplashScreen@Activation@Appli.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100C16E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2736e253e9288a8a0d3557fa1186185f_____lambda_2736e253e9288a8a0d3557fa1186185f___ @ 0x103A4F3C (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_2736e253e9288.c)
 */

int __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_2736e253e9288a8a0d3557fa1186185f___(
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

  v2 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2736e253e9288a8a0d3557fa1186185f_____lambda_2736e253e9288a8a0d3557fa1186185f___(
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
