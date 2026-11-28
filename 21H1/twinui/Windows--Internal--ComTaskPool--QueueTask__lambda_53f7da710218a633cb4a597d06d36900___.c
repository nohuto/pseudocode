/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_53f7da710218a633cb4a597d06d36900___ @ 0x1012ADE8
 * Callers:
 *     ?_NotifyListener@CShellExperienceDispatcher@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4ShellExperienceViewState@Experience@456@PAUHSTRING__@@PAUIPropertySet@Collections@Foundation@6@@Z @ 0x100BE330 (-_NotifyListener@CShellExperienceDispatcher@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Intern.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100C16E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_53f7da710218a633cb4a597d06d36900_____lambda_53f7da710218a633cb4a597d06d36900___ @ 0x1012AD9E (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_53f7da710218a.c)
 */

int __stdcall Windows::Internal::ComTaskPool::QueueTask__lambda_53f7da710218a633cb4a597d06d36900___(int a1, int a2)
{
  int *v2; // eax
  int v3; // esi
  int v4; // edi
  _DWORD *v6; // [esp-4h] [ebp-10h]
  _DWORD *v7; // [esp+8h] [ebp-4h] BYREF

  v2 = (int *)Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_53f7da710218a633cb4a597d06d36900_____lambda_53f7da710218a633cb4a597d06d36900___(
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
  v4 = SHTaskPoolQueueTask(3, 2, a1, 0, v3, 0);
  if ( v3 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  return v4;
}
