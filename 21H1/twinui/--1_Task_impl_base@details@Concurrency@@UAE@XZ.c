/*
 * XREFs of ??1_Task_impl_base@details@Concurrency@@UAE@XZ @ 0x10138645
 * Callers:
 *     ??1?$_Task_impl@E@details@Concurrency@@UAE@XZ @ 0x10138390 (--1-$_Task_impl@E@details@Concurrency@@UAE@XZ.c)
 *     ??1?$_Task_impl@J@details@Concurrency@@UAE@XZ @ 0x101383D7 (--1-$_Task_impl@J@details@Concurrency@@UAE@XZ.c)
 *     ??1?$_Task_impl@_N@details@Concurrency@@UAE@XZ @ 0x1013841E (--1-$_Task_impl@_N@details@Concurrency@@UAE@XZ.c)
 *     ??_E_Task_impl_base@details@Concurrency@@UAEPAXI@Z @ 0x10139670 (--_E_Task_impl_base@details@Concurrency@@UAEPAXI@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?_Release@_RefCounterBase@details@pplx@@QAEJXZ @ 0x1013BA73 (-_Release@_RefCounterBase@details@pplx@@QAEJXZ.c)
 */

void __thiscall Concurrency::details::_Task_impl_base::~_Task_impl_base(Concurrency::details::_Task_impl_base *this)
{
  pplx::details::_RefCounterBase *v2; // ecx
  std::_Ref_count_base *v3; // ecx
  std::_Ref_count_base *v4; // ecx

  v2 = (pplx::details::_RefCounterBase *)*((_DWORD *)this + 15);
  *(_DWORD *)this = &Concurrency::details::_Task_impl_base::`vftable';
  if ( v2 != (pplx::details::_RefCounterBase *)2 )
    pplx::details::_RefCounterBase::_Release(v2);
  v3 = (std::_Ref_count_base *)*((_DWORD *)this + 18);
  if ( v3 )
    std::_Ref_count_base::_Decref(v3);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  v4 = (std::_Ref_count_base *)*((_DWORD *)this + 5);
  if ( v4 )
    std::_Ref_count_base::_Decref(v4);
  CloseHandle(*((HANDLE *)this + 1));
}
