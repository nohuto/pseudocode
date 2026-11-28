/*
 * XREFs of ??1Completer@?$static_lazy@VSoftLandingTelemetry@@@details@wil@@QEAA@XZ @ 0x1803AB22C
 * Callers:
 *     ?get@?$static_lazy@VSoftLandingTelemetry@@@details@wil@@QEAAPEAVSoftLandingTelemetry@@P6AXXZ@Z @ 0x1803B2A84 (-get@-$static_lazy@VSoftLandingTelemetry@@@details@wil@@QEAAPEAVSoftLandingTelemetry@@P6AXXZ@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VSoftLandingLogging@@@details@wil@@QEAAPEAVSoftLandingLogging@@P6AXXZ@Z @ 0x180077948 (-get@-$static_lazy@VSoftLandingLogging@@@details@wil@@QEAAPEAVSoftLandingLogging@@P6AXXZ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 */

BOOL __fastcall wil::details::static_lazy<SoftLandingTelemetry>::Completer::~Completer(__int64 a1)
{
  DWORD v1; // edx
  LPINIT_ONCE v3; // rbx
  _RTL_RUN_ONCE v4; // rdx
  _RTL_RUN_ONCE v5; // rax

  v1 = *(_DWORD *)(a1 + 8);
  if ( !v1 )
  {
    v3 = *(LPINIT_ONCE *)a1;
    v4.Ptr = (PVOID)wil::details::static_lazy<SoftLandingLogging>::get(
                      a1,
                      _lambda_846079e23c0257884385df0931f00d2a_::_lambda_invoker_cdecl_)[1];
    v5.Ptr = v3[1].Ptr;
    v3[2].Ptr = v4.Ptr;
    LOBYTE(v3[3].Ptr) = 0;
    HIDWORD(v3[3].Ptr) = 1;
    (*((void (__fastcall **)(LPINIT_ONCE))v5.Ptr + 1))(v3 + 1);
    v1 = *(_DWORD *)(a1 + 8);
  }
  return InitOnceComplete(*(LPINIT_ONCE *)a1, v1, (LPVOID)(*(_QWORD *)a1 + 8LL));
}
