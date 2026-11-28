/*
 * XREFs of _InitOnceBeginInitialize@16 @ 0x10126B57
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_a4e474f456e353d92f3ea338b41b96e0_@@CAXXZ @ 0x103F7EC0 (-_lambda_invoker_cdecl_@_lambda_a4e474f456e353d92f3ea338b41b96e0_@@CAXXZ.c)
 *     ?cleanup@?$static_lazy@VScalingCompatLogging@@@details@wil@@QAAXXZ @ 0x103F81BA (-cleanup@-$static_lazy@VScalingCompatLogging@@@details@wil@@QAAXXZ.c)
 *     ?get@?$static_lazy@VCScalingCompatTelemetry@ScalingCompatTelemetry@@@details@wil@@QAEPAVCScalingCompatTelemetry@ScalingCompatTelemetry@@P6AXXZ@Z @ 0x103F81FB (-get@-$static_lazy@VCScalingCompatTelemetry@ScalingCompatTelemetry@@@details@wil@@QAEPAVCScaling.c)
 *     ?get@?$static_lazy@VScalingCompatLogging@@@details@wil@@QAEPAVScalingCompatLogging@@P6AXXZ@Z @ 0x103F825E (-get@-$static_lazy@VScalingCompatLogging@@@details@wil@@QAEPAVScalingCompatLogging@@P6AXXZ@Z.c)
 *     ?_lambda_invoker_cdecl_@_lambda_a52b6d3c22dcf08b7b6c8e5d17a8c6f8_@@CAXXZ @ 0x104078F0 (-_lambda_invoker_cdecl_@_lambda_a52b6d3c22dcf08b7b6c8e5d17a8c6f8_@@CAXXZ.c)
 *     ?cleanup@?$static_lazy@VCoCreateInstanceAsSystemLogging@@@details@wil@@QAAXXZ @ 0x104081D9 (-cleanup@-$static_lazy@VCoCreateInstanceAsSystemLogging@@@details@wil@@QAAXXZ.c)
 *     ?get@?$static_lazy@VCoCreateInstanceAsSystemLogging@@@details@wil@@QAEPAVCoCreateInstanceAsSystemLogging@@P6AXXZ@Z @ 0x1040821A (-get@-$static_lazy@VCoCreateInstanceAsSystemLogging@@@details@wil@@QAEPAVCoCreateInstanceAsSyste.c)
 *     ?get@?$static_lazy@VCoCreateInstanceAsSystemTelemetry@@@details@wil@@QAEPAVCoCreateInstanceAsSystemTelemetry@@P6AXXZ@Z @ 0x10408287 (-get@-$static_lazy@VCoCreateInstanceAsSystemTelemetry@@@details@wil@@QAEPAVCoCreateInstanceAsSys.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall InitOnceBeginInitialize(LPINIT_ONCE lpInitOnce, DWORD dwFlags, PBOOL fPending, LPVOID *lpContext)
{
  return __imp__InitOnceBeginInitialize@16(lpInitOnce, dwFlags, fPending, lpContext);
}
