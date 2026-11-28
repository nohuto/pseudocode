/*
 * XREFs of UcxEndpointStateEntryFunc_CompletingDisableStaticStreamsWdfRequest2 @ 0x1C001D990
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0022180 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UcxEndpointStateEntryFunc_CompletingDisableStaticStreamsWdfRequest2(__int64 a1)
{
  __int64 v1; // rdx

  v1 = *(_QWORD *)(a1 + 712);
  *(_QWORD *)(a1 + 712) = 0LL;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2248))(
    WdfDriverGlobals,
    v1,
    *(_QWORD *)(*(_QWORD *)(a1 + 64) + 312LL));
  return 0LL;
}
