/*
 * XREFs of RootHub_EvtInterruptTxCancel @ 0x1C000E4A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0022180 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall RootHub_EvtInterruptTxCancel(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rbx
  KIRQL v4; // al

  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2256))(WdfDriverGlobals, a1);
  v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         v2,
         off_1C00289B8);
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 24));
  *(_QWORD *)(v3 + 72) = 0LL;
  *(_BYTE *)(v3 + 64) = 1;
  KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 24), v4);
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 2104))(
           WdfDriverGlobals,
           a1,
           3221225760LL);
}
