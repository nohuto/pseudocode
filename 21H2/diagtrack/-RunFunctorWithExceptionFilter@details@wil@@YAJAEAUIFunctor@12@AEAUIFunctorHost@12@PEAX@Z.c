/*
 * XREFs of ?RunFunctorWithExceptionFilter@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@PEAX@Z @ 0x180156AD0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1802B4510 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wil::details::RunFunctorWithExceptionFilter(
        wil::details *this,
        struct wil::details::IFunctor *a2,
        struct wil::details::IFunctorHost *a3,
        void *a4)
{
  __int64 result; // rax

  try
  {
    result = (**(__int64 (__fastcall ***)(wil::details *))this)(this);
  }
  catch ( ... )
  {
    wil::details::FeatureFunctorHost::ExceptionThrown(a2, a3);
  }
  return result;
}
