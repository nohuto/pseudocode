/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_dfe0dc155f0b4bf464ba5f4adc634e91_@@CAXXZ @ 0x180445BD0
 * Callers:
 *     <none>
 * Callees:
 *     InitOnceBeginInitialize_0 @ 0x1800B8F96 (InitOnceBeginInitialize_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 */

void _lambda_dfe0dc155f0b4bf464ba5f4adc634e91_::_lambda_invoker_cdecl_(void)
{
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( InitOnceBeginInitialize_0(&`CoCreateInstanceAsSystemLogging::Instance'::`2'::wrapper, 1u, &fPending, &Context) )
  {
    if ( !fPending )
      (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)Context + 24LL))(Context, 0LL);
  }
}
