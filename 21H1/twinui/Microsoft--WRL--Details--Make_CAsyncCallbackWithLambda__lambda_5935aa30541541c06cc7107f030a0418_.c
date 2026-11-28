/*
 * XREFs of Microsoft::WRL::Details::Make_CAsyncCallbackWithLambda__lambda_5935aa30541541c06cc7107f030a0418_____lambda_5935aa30541541c06cc7107f030a0418___ @ 0x1014F34F
 * Callers:
 *     CreateAsyncCallbackWithLambda__lambda_5935aa30541541c06cc7107f030a0418___ @ 0x1014F321 (CreateAsyncCallbackWithLambda__lambda_5935aa30541541c06cc7107f030a0418___.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallback@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x100C4CA0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallback@@.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     CAsyncCallbackWithLambda__lambda_5935aa30541541c06cc7107f030a0418___::CAsyncCallbackWithLambda__lambda_5935aa30541541c06cc7107f030a0418___ @ 0x1014F6E3 (CAsyncCallbackWithLambda__lambda_5935aa30541541c06cc7107f030a0418___--CAsyncCallbackWithLambda__.c)
 */

int **__fastcall Microsoft::WRL::Details::Make_CAsyncCallbackWithLambda__lambda_5935aa30541541c06cc7107f030a0418_____lambda_5935aa30541541c06cc7107f030a0418___(
        int **a1,
        int a2)
{
  int *v4; // edi

  *a1 = 0;
  if ( operator new(0x24u) )
  {
    v4 = (int *)CAsyncCallbackWithLambda__lambda_5935aa30541541c06cc7107f030a0418___::CAsyncCallbackWithLambda__lambda_5935aa30541541c06cc7107f030a0418___(a2);
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallback,Microsoft::WRL::FtmBase>::Release(*a1);
    *a1 = v4;
  }
  return a1;
}
