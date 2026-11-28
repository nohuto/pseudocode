/*
 * XREFs of Microsoft::WRL::Details::Make_CAsyncCallbackWithLambda__lambda_5295ae8fd0b39403d2ef46128c06e115_____lambda_5295ae8fd0b39403d2ef46128c06e115___ @ 0x1014AB92
 * Callers:
 *     CreateAsyncCallbackWithLambda__lambda_5295ae8fd0b39403d2ef46128c06e115___ @ 0x1014AB64 (CreateAsyncCallbackWithLambda__lambda_5295ae8fd0b39403d2ef46128c06e115___.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallback@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x100C4CA0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallback@@.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     CAsyncCallbackWithLambda__lambda_5295ae8fd0b39403d2ef46128c06e115___::CAsyncCallbackWithLambda__lambda_5295ae8fd0b39403d2ef46128c06e115___ @ 0x1014AC6D (CAsyncCallbackWithLambda__lambda_5295ae8fd0b39403d2ef46128c06e115___--CAsyncCallbackWithLambda__.c)
 */

int **__fastcall Microsoft::WRL::Details::Make_CAsyncCallbackWithLambda__lambda_5295ae8fd0b39403d2ef46128c06e115_____lambda_5295ae8fd0b39403d2ef46128c06e115___(
        int **a1,
        int a2)
{
  int *v4; // edi

  *a1 = 0;
  if ( operator new(0x28u) )
  {
    v4 = (int *)CAsyncCallbackWithLambda__lambda_5295ae8fd0b39403d2ef46128c06e115___::CAsyncCallbackWithLambda__lambda_5295ae8fd0b39403d2ef46128c06e115___(a2);
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallback,Microsoft::WRL::FtmBase>::Release(*a1);
    *a1 = v4;
  }
  return a1;
}
