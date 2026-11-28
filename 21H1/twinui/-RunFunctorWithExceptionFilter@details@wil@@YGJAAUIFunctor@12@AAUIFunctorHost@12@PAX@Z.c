/*
 * XREFs of ?RunFunctorWithExceptionFilter@details@wil@@YGJAAUIFunctor@12@AAUIFunctorHost@12@PAX@Z @ 0x100ACFB0
 * Callers:
 *     ?RunFunctor@details@wil@@YGJAAUIFunctor@12@AAUIFunctorHost@12@@Z @ 0x100ACF75 (-RunFunctor@details@wil@@YGJAAUIFunctor@12@AAUIFunctorHost@12@@Z.c)
 * Callees:
 *     ?Run@FeatureFunctorHost@details@wil@@UAEJAAUIFunctor@23@@Z @ 0x100ACFF0 (-Run@FeatureFunctorHost@details@wil@@UAEJAAUIFunctor@23@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3_catch @ 0x10126AD0 (__EH_prolog3_catch.c)
 */

int __stdcall wil::details::RunFunctorWithExceptionFilter(
        wil::details *this,
        int (__thiscall ***a2)(wil::details::FeatureFunctorHost *__hidden this, struct wil::details::IFunctor *),
        struct wil::details::IFunctorHost *a3,
        void *a4)
{
  int (__thiscall *v4)(wil::details::FeatureFunctorHost *__hidden, struct wil::details::IFunctor *); // edi

  v4 = **a2;
  if ( v4 == wil::details::FeatureFunctorHost::Run )
    return wil::details::FeatureFunctorHost::Run((wil::details::FeatureFunctorHost *)a2, this);
  else
    return v4((wil::details::FeatureFunctorHost *)a2, this);
}
