/*
 * XREFs of shell::TaskScheduler::CSimpleRunnableTask__lambda_6d339fad0dddab590cc14e2054b1a618___::InternalResumeRT @ 0x1035F6E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CSafeElementProxy@@QAEKXZ @ 0x102B55D3 (-Release@CSafeElementProxy@@QAEKXZ.c)
 *     CSafeElementProxy::InvokeAsync__lambda_d254607408631f7e710226e959e4cc8c___ @ 0x1035EB82 (CSafeElementProxy--InvokeAsync__lambda_d254607408631f7e710226e959e4cc8c___.c)
 *     ?_RetrieveAppCommands@SettingsController@@AAEJXZ @ 0x1035FF8A (-_RetrieveAppCommands@SettingsController@@AAEJXZ.c)
 */

int __stdcall shell::TaskScheduler::CSimpleRunnableTask__lambda_6d339fad0dddab590cc14e2054b1a618___::InternalResumeRT(
        int a1)
{
  CSafeElementProxy *v1; // ecx
  int v3; // [esp+4h] [ebp-4h] BYREF

  SettingsController::_RetrieveAppCommands(*(SettingsController **)(a1 + 40));
  v1 = *(CSafeElementProxy **)(a1 + 40);
  if ( !*((_BYTE *)v1 + 122) )
  {
    v3 = *(_DWORD *)(a1 + 40);
    CSafeElementProxy::InvokeAsync__lambda_d254607408631f7e710226e959e4cc8c___((int)v1, &v3, v3);
    v1 = *(CSafeElementProxy **)(a1 + 40);
  }
  CSafeElementProxy::Release(v1);
  return 0;
}
