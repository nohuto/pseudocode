/*
 * XREFs of ?GetInAppBackOnTargetOverrideAction@BackStack@@QAEXW4SHELL_TARGET_IDENTIFIER@@_NPAW4OverrideAction@@@Z @ 0x1038363A
 * Callers:
 *     ?InvokeBack@BackTracker@@UAGJW4BACK_INVOKE_FLAGS@@@Z @ 0x10381D30 (-InvokeBack@BackTracker@@UAGJW4BACK_INVOKE_FLAGS@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall BackStack::GetInAppBackOnTargetOverrideAction(int *this, int a2, char a3, _DWORD *a4)
{
  int result; // eax
  unsigned int v5; // edx
  int v6; // ecx

  *a4 = 0;
  result = a2 - 2;
  if ( a2 == 2 )
  {
    if ( a3 && !this[1] )
      *a4 = 2;
  }
  else
  {
    result = a2 - 5;
    if ( a2 == 5 )
    {
      v5 = this[1];
      if ( v5 >= 2 )
      {
        v6 = *this;
        result = 2 * v5;
        if ( !*(_DWORD *)(v6 + 16 * v5 - 12) && *(_DWORD *)(v6 + 16 * v5 - 28) == 1 )
        {
          result = (*(int (__thiscall **)(_DWORD, _DWORD, int))(**(_DWORD **)(v6 + 16 * (v5 - 2)) + 40))(
                     *(_DWORD *)(**(_DWORD **)(v6 + 16 * (v5 - 2)) + 40),
                     *(_DWORD *)(v6 + 16 * (v5 - 2)),
                     5);
          if ( result == 2 )
            *a4 = 1;
        }
      }
    }
  }
  return result;
}
