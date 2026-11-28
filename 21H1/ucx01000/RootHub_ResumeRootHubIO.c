/*
 * XREFs of RootHub_ResumeRootHubIO @ 0x1C0014EE8
 * Callers:
 *     ControllerResetStateEntryFunc_ResumeRootHubIO2 @ 0x1C001D810 (ControllerResetStateEntryFunc_ResumeRootHubIO2.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0022180 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall RootHub_ResumeRootHubIO(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v3; // rsi
  KIRQL v4; // al

  v1 = *(_QWORD *)(a1 + 200);
  v3 = *(_QWORD *)(v1 + 8);
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 24));
  ++*(_WORD *)(v1 + 32);
  KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 24), v4);
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1232))(WdfDriverGlobals, v3);
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 1232))(
           WdfDriverGlobals,
           *(_QWORD *)(a1 + 368));
}
