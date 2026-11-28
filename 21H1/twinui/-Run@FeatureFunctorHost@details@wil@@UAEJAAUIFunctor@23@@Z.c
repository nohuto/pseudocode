/*
 * XREFs of ?Run@FeatureFunctorHost@details@wil@@UAEJAAUIFunctor@23@@Z @ 0x100ACFF0
 * Callers:
 *     ?RunFunctorWithExceptionFilter@details@wil@@YGJAAUIFunctor@12@AAUIFunctorHost@12@PAX@Z @ 0x100ACFB0 (-RunFunctorWithExceptionFilter@details@wil@@YGJAAUIFunctor@12@AAUIFunctorHost@12@PAX@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     wil::details::functor_wrapper_void__lambda_2c3046dcca94f6fc0bed6ad28292bc3f__&_::Run @ 0x1011D1C0 (wil--details--functor_wrapper_void__lambda_2c3046dcca94f6fc0bed6ad28292bc3f__-_--Run.c)
 */

int __thiscall wil::details::FeatureFunctorHost::Run(
        wil::details::FeatureFunctorHost *this,
        int (__thiscall ***a2)(struct wil::details::IFunctor *))
{
  int (__thiscall *v2)(struct wil::details::IFunctor *); // edi

  v2 = **a2;
  if ( (char *)v2 == (char *)wil::details::functor_wrapper_void__lambda_2c3046dcca94f6fc0bed6ad28292bc3f____::Run )
    return wil::details::functor_wrapper_void__lambda_2c3046dcca94f6fc0bed6ad28292bc3f____::Run(a2);
  else
    return v2((struct wil::details::IFunctor *)a2);
}
