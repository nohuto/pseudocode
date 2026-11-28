/*
 * XREFs of ?_Bridge@_TaskProcThunk@details@Concurrency@@SAXPEAX@Z @ 0x180140820
 * Callers:
 *     ?_RunTask@_TaskCollectionBaseImpl@details@Concurrency@@SAXP6AXPEAX@Z0W4_TaskInliningMode@23@@Z @ 0x1801423EC (-_RunTask@_TaskCollectionBaseImpl@details@Concurrency@@SAXP6AXPEAX@Z0W4_TaskInliningMode@23@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??R?$_Func_class@X$$V@std@@QEBAXXZ @ 0x1801200B8 (--R-$_Func_class@X$$V@std@@QEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Concurrency::details::_TaskProcThunk::_Bridge(_QWORD *a1)
{
  __int64 v2; // rdx
  _QWORD *v3; // rcx

  std::_Func_class<void,>::operator()((__int64)a1);
  if ( a1 )
  {
    v3 = (_QWORD *)a1[7];
    if ( v3 )
    {
      LOBYTE(v2) = v3 != a1;
      (*(void (__fastcall **)(_QWORD *, __int64))(*v3 + 32LL))(v3, v2);
      a1[7] = 0LL;
    }
    CZeroInitNew::operator delete(a1, (const struct std::nothrow_t *)0x40);
  }
}
