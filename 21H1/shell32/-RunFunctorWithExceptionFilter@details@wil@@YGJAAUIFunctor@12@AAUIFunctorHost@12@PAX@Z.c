/*
 * XREFs of ?RunFunctorWithExceptionFilter@details@wil@@YGJAAUIFunctor@12@AAUIFunctorHost@12@PAX@Z @ 0x69982140
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3_catch @ 0x699A81F7 (__EH_prolog3_catch.c)
 */

int __stdcall wil::details::RunFunctorWithExceptionFilter(
        wil::details *this,
        struct wil::details::IFunctor *a2,
        struct wil::details::IFunctorHost *a3,
        void *a4)
{
  return (**(int (__thiscall ***)(struct wil::details::IFunctor *, wil::details *))a2)(a2, this);
}
