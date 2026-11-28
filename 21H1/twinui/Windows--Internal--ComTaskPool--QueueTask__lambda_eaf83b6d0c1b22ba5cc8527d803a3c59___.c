/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_eaf83b6d0c1b22ba5cc8527d803a3c59___ @ 0x101353EC
 * Callers:
 *     ?DisplaySettingsChange@CDevicesFlowExperienceManager@@UAGJPAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x10242E70 (-DisplaySettingsChange@CDevicesFlowExperienceManager@@UAGJPAUIImmersiveMonitor@@W4IMMERSIVE_MONI.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100C16E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_eaf83b6d0c1b22ba5cc8527d803a3c59_____lambda_eaf83b6d0c1b22ba5cc8527d803a3c59___ @ 0x101353B2 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_eaf83b6d0c1b2.c)
 */

int __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_eaf83b6d0c1b22ba5cc8527d803a3c59___(
        int a1,
        _DWORD *a2)
{
  int *v2; // eax
  int v3; // esi
  DWORD CurrentThreadId; // eax
  int v5; // edi
  _DWORD *v7; // [esp-4h] [ebp-10h]
  _DWORD *v8; // [esp+8h] [ebp-4h] BYREF

  v2 = (int *)Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_eaf83b6d0c1b22ba5cc8527d803a3c59_____lambda_eaf83b6d0c1b22ba5cc8527d803a3c59___(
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
  CurrentThreadId = GetCurrentThreadId();
  v5 = SHTaskPoolQueueTask(2, 0, CurrentThreadId, 0, v3, 0);
  if ( v3 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  return v5;
}
