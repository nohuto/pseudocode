/*
 * XREFs of Microsoft::WRL::Details::Make_CAsyncCallbackWithLambda__lambda_87132ff3823a958fb50394724fd57afa_____lambda_87132ff3823a958fb50394724fd57afa___ @ 0x1009E9EE
 * Callers:
 *     CreationThreadDispatcher::RunSync__lambda_8ff849397d7d11d4b977b6fd72c50624___ @ 0x1009E962 (CreationThreadDispatcher--RunSync__lambda_8ff849397d7d11d4b977b6fd72c50624___.c)
 * Callees:
 *     CAsyncCallbackWithLambda__lambda_87132ff3823a958fb50394724fd57afa___::CAsyncCallbackWithLambda__lambda_87132ff3823a958fb50394724fd57afa___ @ 0x1009EA2A (CAsyncCallbackWithLambda__lambda_87132ff3823a958fb50394724fd57afa___--CAsyncCallbackWithLambda__.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallback@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x100C4CA0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallback@@.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

_DWORD *__fastcall Microsoft::WRL::Details::Make_CAsyncCallbackWithLambda__lambda_87132ff3823a958fb50394724fd57afa_____lambda_87132ff3823a958fb50394724fd57afa___(
        _DWORD *a1,
        int a2)
{
  int v4; // edi

  *a1 = 0;
  if ( operator new(0x24u, (const struct std::nothrow_t *)std::nothrow) )
  {
    v4 = CAsyncCallbackWithLambda__lambda_87132ff3823a958fb50394724fd57afa___::CAsyncCallbackWithLambda__lambda_87132ff3823a958fb50394724fd57afa___(a2);
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallback,Microsoft::WRL::FtmBase>::Release(*a1);
    *a1 = v4;
  }
  return a1;
}
