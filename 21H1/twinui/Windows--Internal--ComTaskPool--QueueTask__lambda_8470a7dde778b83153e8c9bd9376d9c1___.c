/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_8470a7dde778b83153e8c9bd9376d9c1___ @ 0x10150D25
 * Callers:
 *     ?ShowToast@TabletModeToast@@QAEJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x103B6A46 (-ShowToast@TabletModeToast@@QAEJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100C16E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8470a7dde778b83153e8c9bd9376d9c1_____lambda_8470a7dde778b83153e8c9bd9376d9c1___ @ 0x10150CAE (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_8470a7dde778b.c)
 */

int __stdcall Windows::Internal::ComTaskPool::QueueTask__lambda_8470a7dde778b83153e8c9bd9376d9c1___(int a1, _DWORD *a2)
{
  unsigned int v2; // edi
  int *v3; // eax
  int v4; // esi
  int v5; // edi
  _DWORD *v7; // [esp-4h] [ebp-14h]
  _DWORD *v8; // [esp+Ch] [ebp-4h] BYREF

  v2 = g_callingContext;
  v3 = (int *)Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8470a7dde778b83153e8c9bd9376d9c1_____lambda_8470a7dde778b83153e8c9bd9376d9c1___(
                &v8,
                a2);
  v4 = *v3;
  *v3 = 0;
  if ( v8 )
  {
    v7 = v8;
    v8 = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(v7);
  }
  v5 = SHTaskPoolQueueTask(3, 0, v2, 0, v4, 0);
  if ( v4 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  return v5;
}
