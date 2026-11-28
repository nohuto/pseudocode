/*
 * XREFs of ??1?$_Task_impl@J@details@Concurrency@@UAE@XZ @ 0x101383D7
 * Callers:
 *     ??_G?$_Task_impl@J@details@Concurrency@@UAEPAXI@Z @ 0x10139530 (--_G-$_Task_impl@J@details@Concurrency@@UAEPAXI@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??1_Task_impl_base@details@Concurrency@@UAE@XZ @ 0x10138645 (--1_Task_impl_base@details@Concurrency@@UAE@XZ.c)
 *     ?_DeregisterCancellation@_Task_impl_base@details@Concurrency@@QAEXXZ @ 0x1013B2E5 (-_DeregisterCancellation@_Task_impl_base@details@Concurrency@@QAEXXZ.c)
 */

void __thiscall Concurrency::details::_Task_impl<long>::~_Task_impl<long>(Concurrency::details::_Task_impl_base *this)
{
  *(_DWORD *)this = &Concurrency::details::_Task_impl<long>::`vftable';
  Concurrency::details::_Task_impl_base::_DeregisterCancellation(this);
  Concurrency::details::_Task_impl_base::~_Task_impl_base(this);
}
