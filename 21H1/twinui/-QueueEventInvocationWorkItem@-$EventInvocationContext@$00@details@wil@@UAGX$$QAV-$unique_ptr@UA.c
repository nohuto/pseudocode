/*
 * XREFs of ?QueueEventInvocationWorkItem@?$EventInvocationContext@$00@details@wil@@UAGX$$QAV?$unique_ptr@UAsyncEventWorkItemBase@details@wil@@U?$default_delete@UAsyncEventWorkItemBase@details@wil@@@wistd@@@wistd@@@Z @ 0x102CEAC0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

void __stdcall wil::details::EventInvocationContext<1>::QueueEventInvocationWorkItem(int a1, int *a2)
{
  _DWORD *v2; // edx
  int v3; // ecx
  void (__thiscall ***v4)(_DWORD, int); // eax
  void (__stdcall *v5)(PSRWLOCK); // [esp+8h] [ebp-8h] BYREF
  void (__thiscall ***v6)(_DWORD, int); // [esp+Ch] [ebp-4h] BYREF

  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 44));
  v2 = *(_DWORD **)(a1 + 52);
  v3 = *a2;
  *a2 = 0;
  v6 = (void (__thiscall ***)(_DWORD, int))*v2;
  v4 = v6;
  *v2 = v3;
  if ( v4 )
    (**v4)(v6, 1);
  *(_DWORD *)(a1 + 52) = **(_DWORD **)(a1 + 52) + 4;
  if ( !*(_BYTE *)(a1 + 32) )
  {
    SubmitThreadpoolWork(*(PTP_WORK *)(a1 + 40));
    *(_BYTE *)(a1 + 32) = 1;
  }
  if ( a1 != -44 )
  {
    v6 = (void (__thiscall ***)(_DWORD, int))(a1 + 44);
    v5 = ReleaseSRWLockExclusive;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v5, &v6);
  }
}
