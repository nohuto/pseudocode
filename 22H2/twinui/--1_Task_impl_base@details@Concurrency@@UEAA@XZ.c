/*
 * XREFs of ??1_Task_impl_base@details@Concurrency@@UEAA@XZ @ 0x18020D9F8
 * Callers:
 *     ??1?$_Task_impl@E@details@Concurrency@@UEAA@XZ @ 0x18020D2B8 (--1-$_Task_impl@E@details@Concurrency@@UEAA@XZ.c)
 *     ??1?$_Task_impl@J@details@Concurrency@@UEAA@XZ @ 0x18020D2F0 (--1-$_Task_impl@J@details@Concurrency@@UEAA@XZ.c)
 *     ??1?$_Task_impl@_N@details@Concurrency@@UEAA@XZ @ 0x18020D328 (--1-$_Task_impl@_N@details@Concurrency@@UEAA@XZ.c)
 *     ??_G_Task_impl_base@details@Concurrency@@UEAAPEAXI@Z @ 0x18020FAD0 (--_G_Task_impl_base@details@Concurrency@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18002C7D8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Release@_RefCounterBase@details@pplx@@QEAAJXZ @ 0x18021A470 (-_Release@_RefCounterBase@details@pplx@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Concurrency::details::_Task_impl_base::~_Task_impl_base(Concurrency::details::_Task_impl_base *this)
{
  pplx::details::_RefCounterBase *v2; // rcx
  std::_Ref_count_base *v3; // rcx
  std::_Ref_count_base *v4; // rcx

  *(_QWORD *)this = &Concurrency::details::_Task_impl_base::`vftable';
  v2 = (pplx::details::_RefCounterBase *)*((_QWORD *)this + 14);
  if ( v2 != (pplx::details::_RefCounterBase *)2 )
    pplx::details::_RefCounterBase::_Release(v2);
  v3 = (std::_Ref_count_base *)*((_QWORD *)this + 17);
  if ( v3 )
    std::_Ref_count_base::_Decref(v3);
  DeleteCriticalSection((LPCRITICAL_SECTION)this + 1);
  v4 = (std::_Ref_count_base *)*((_QWORD *)this + 4);
  if ( v4 )
    std::_Ref_count_base::_Decref(v4);
  CloseHandle(*((HANDLE *)this + 1));
}
