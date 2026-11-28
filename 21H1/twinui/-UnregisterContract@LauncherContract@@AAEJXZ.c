/*
 * XREFs of ?UnregisterContract@LauncherContract@@AAEJXZ @ 0x1009E270
 * Callers:
 *     CAsyncCallbackWithLambda__lambda_87132ff3823a958fb50394724fd57afa___::Invoke @ 0x100A1800 (CAsyncCallbackWithLambda__lambda_87132ff3823a958fb50394724fd57afa___--Invoke.c)
 *     ?Destroy@LauncherContract@@UAGXXZ @ 0x10382B50 (-Destroy@LauncherContract@@UAGXXZ.c)
 * Callees:
 *     ?UnregisterContract@ShellTargetingTracker@@UAGJK@Z @ 0x1009E2B0 (-UnregisterContract@ShellTargetingTracker@@UAGJK@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__thiscall LauncherContract::UnregisterContract(LauncherContract *this)
{
  unsigned int v2; // ecx
  ShellTargetingTracker *v3; // edx
  int (__stdcall *v4)(ShellTargetingTracker *__hidden, unsigned int); // esi
  void *v5; // eax
  void *v6; // esi
  unsigned int v8; // [esp+0h] [ebp-8h]
  const char *v9; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]

  v2 = *((_DWORD *)this + 10);
  if ( !v2 )
    return 0;
  v3 = (ShellTargetingTracker *)*((_DWORD *)this + 11);
  v4 = *(int (__stdcall **)(ShellTargetingTracker *__hidden, unsigned int))(*(_DWORD *)v3 + 16);
  if ( v4 == ShellTargetingTracker::UnregisterContract )
    v5 = (void *)ShellTargetingTracker::UnregisterContract(v3, v2);
  else
    v5 = (void *)((int (__thiscall *)(_DWORD, ShellTargetingTracker *, unsigned int))v4)(
                   *(_DWORD *)(*(_DWORD *)v3 + 16),
                   v3,
                   v2);
  v6 = v5;
  if ( (int)v5 >= 0 )
  {
    *((_DWORD *)this + 10) = 0;
    return 0;
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\twinui\\shelltargetingtracker\\lib\\launchercontract.cpp",
    v5,
    v8,
    v9,
    savedregs);
  return v6;
}
