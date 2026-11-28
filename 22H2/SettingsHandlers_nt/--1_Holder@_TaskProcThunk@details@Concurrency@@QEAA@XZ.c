/*
 * XREFs of ??1_Holder@_TaskProcThunk@details@Concurrency@@QEAA@XZ @ 0x18004734C
 * Callers:
 *     _Concurrency::details::_TaskProcThunk::_Bridge_::_1_::dtor$0 @ 0x18022E7F7 (_Concurrency--details--_TaskProcThunk--_Bridge_--_1_--dtor$0.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Concurrency::details::_TaskProcThunk::_Holder::~_Holder(
        Concurrency::details::_TaskProcThunk::_Holder *this,
        __int64 a2)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // rcx

  v2 = *(_QWORD **)this;
  if ( *(_QWORD *)this )
  {
    v3 = (_QWORD *)v2[7];
    if ( v3 )
    {
      LOBYTE(a2) = v3 != v2;
      (*(void (__fastcall **)(_QWORD *, __int64))(*v3 + 32LL))(v3, a2);
      v2[7] = 0LL;
    }
    operator delete(v2);
  }
}
