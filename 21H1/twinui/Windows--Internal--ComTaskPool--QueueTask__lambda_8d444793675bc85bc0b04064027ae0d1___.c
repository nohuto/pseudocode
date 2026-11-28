/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_8d444793675bc85bc0b04064027ae0d1___ @ 0x1013C8B5
 * Callers:
 *     ?RaiseReactivatedEvent@ExperienceManagerUtils@@YGJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@KPAUHSTRING__@@11PAUIPropertySet@Collections@Foundation@6@2@Z @ 0x1025B3FF (-RaiseReactivatedEvent@ExperienceManagerUtils@@YGJPAUIViewWrapper@ViewManagerInterop@Shell@Inter.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100C16E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8d444793675bc85bc0b04064027ae0d1_____lambda_8d444793675bc85bc0b04064027ae0d1___ @ 0x1013C868 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_8d444793675bc.c)
 */

int __stdcall Windows::Internal::ComTaskPool::QueueTask__lambda_8d444793675bc85bc0b04064027ae0d1___(int a1, int a2)
{
  int *v2; // eax
  int v3; // esi
  int v4; // edi
  _DWORD *v6; // [esp-4h] [ebp-14h]
  _DWORD *v7; // [esp+Ch] [ebp-4h] BYREF

  v2 = (int *)Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8d444793675bc85bc0b04064027ae0d1_____lambda_8d444793675bc85bc0b04064027ae0d1___(
                &v7,
                a2);
  v3 = *v2;
  *v2 = 0;
  if ( v7 )
  {
    v6 = v7;
    v7 = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(v6);
  }
  v4 = SHTaskPoolQueueTask(0, 2, a1, 0, v3, 0);
  if ( v3 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  return v4;
}
