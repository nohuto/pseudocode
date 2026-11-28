/*
 * XREFs of ?TargetChanged@BackTracker@@UAGJW4SHELL_TARGET_IDENTIFIER@@PAUIApplicationView@@@Z @ 0x100A8BF0
 * Callers:
 *     <none>
 * Callees:
 *     CreationThreadDispatcher::RunSync__lambda_f3869135503efd3e9179195e3582355f___ @ 0x1014ABCC (CreationThreadDispatcher--RunSync__lambda_f3869135503efd3e9179195e3582355f___.c)
 */

int __stdcall BackTracker::TargetChanged(int a1, int a2, int a3)
{
  int v3; // ecx
  _DWORD v5[3]; // [esp+0h] [ebp-Ch] BYREF

  if ( *(_DWORD *)(a1 + 272) < 2u )
    return -2147019873;
  v3 = *(_DWORD *)(a1 + 248);
  v5[1] = a2;
  v5[2] = a3;
  v5[0] = a1 - 60;
  CreationThreadDispatcher::RunSync__lambda_f3869135503efd3e9179195e3582355f___(v3, v5);
  return 0;
}
