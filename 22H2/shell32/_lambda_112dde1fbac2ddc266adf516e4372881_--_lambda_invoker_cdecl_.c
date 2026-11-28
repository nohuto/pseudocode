/*
 * XREFs of _lambda_112dde1fbac2ddc266adf516e4372881_::_lambda_invoker_cdecl_ @ 0x180530F10
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

char __fastcall lambda_112dde1fbac2ddc266adf516e4372881_::_lambda_invoker_cdecl_(IUnknown *a1, unsigned int a2)
{
  void *ppvOut; // [rsp+38h] [rbp+10h] BYREF

  ppvOut = 0LL;
  if ( IUnknown_QueryService(a1, &IID_INameSpaceTreeControl, &GUID_5925316d_20b6_4ff9_a980_96482aa885de, &ppvOut) >= 0 )
    (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 24LL))(ppvOut, a2);
  if ( ppvOut )
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  return 1;
}
