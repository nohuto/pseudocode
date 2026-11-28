/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_5dce0da71e288338b5fb44c2606543f3_@@CAXXZ @ 0x180101A50
 * Callers:
 *     <none>
 * Callees:
 *     InitOnceBeginInitialize @ 0x18003E460 (InitOnceBeginInitialize.c)
 *     _guard_dispatch_icall_nop @ 0x1800B74C0 (_guard_dispatch_icall_nop.c)
 */

void _lambda_5dce0da71e288338b5fb44c2606543f3_::_lambda_invoker_cdecl_(void)
{
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( InitOnceBeginInitialize(&`StateManagerTelemetry::Instance'::`2'::wrapper, 1u, &fPending, &Context) )
  {
    if ( !fPending )
      (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)Context + 24LL))(Context, 0LL);
  }
}
