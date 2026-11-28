/*
 * XREFs of ParentIdleCancelRoutine @ 0x1C000D360
 * Callers:
 *     InvokeParentIdleCallbackWorker @ 0x1C000D2E0 (InvokeParentIdleCallbackWorker.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000FFC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ParentIdleCancelRoutine(__int64 a1, __int64 a2)
{
  __int64 v4; // r8

  IoReleaseCancelSpinLock(*(_BYTE *)(a2 + 69));
  v4 = *(_QWORD *)(a2 + 184);
  *(_QWORD *)(a2 + 56) = 0LL;
  *(_DWORD *)(a2 + 48) = -1073741536;
  return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(v4 + 56))(a1, a2, *(_QWORD *)(v4 + 64));
}
