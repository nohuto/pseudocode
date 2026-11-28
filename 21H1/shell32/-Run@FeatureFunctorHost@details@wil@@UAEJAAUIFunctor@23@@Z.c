/*
 * XREFs of ?Run@FeatureFunctorHost@details@wil@@UAEJAAUIFunctor@23@@Z @ 0x69967DA0
 * Callers:
 *     ?RunFunctor@details@wil@@YGJAAUIFunctor@12@AAUIFunctorHost@12@@Z @ 0x69967D63 (-RunFunctor@details@wil@@YGJAAUIFunctor@12@AAUIFunctorHost@12@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     wil::details::functor_wrapper_void__lambda_a2fcfd81aca329406b123abe8fd76f4f__&_::Run @ 0x698EFD10 (wil--details--functor_wrapper_void__lambda_a2fcfd81aca329406b123abe8fd76f4f__-_--Run.c)
 */

int __thiscall wil::details::FeatureFunctorHost::Run(
        wil::details::FeatureFunctorHost *this,
        int (__thiscall ***a2)(struct wil::details::IFunctor *this))
{
  int (__thiscall *v2)(struct wil::details::IFunctor *); // edi

  v2 = **a2;
  if ( (char *)v2 == (char *)wil::details::functor_wrapper_void__lambda_a2fcfd81aca329406b123abe8fd76f4f____::Run )
    return wil::details::functor_wrapper_void__lambda_a2fcfd81aca329406b123abe8fd76f4f____::Run(a2);
  else
    return v2((struct wil::details::IFunctor *)a2);
}
