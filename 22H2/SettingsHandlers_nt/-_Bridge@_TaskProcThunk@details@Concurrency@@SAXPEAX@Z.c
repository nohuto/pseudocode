/*
 * XREFs of ?_Bridge@_TaskProcThunk@details@Concurrency@@SAXPEAX@Z @ 0x1800472E0
 * Callers:
 *     ?_RunTask@_TaskCollectionBaseImpl@details@Concurrency@@SAXP6AXPEAX@Z0W4_TaskInliningMode@23@@Z @ 0x180047130 (-_RunTask@_TaskCollectionBaseImpl@details@Concurrency@@SAXP6AXPEAX@Z0W4_TaskInliningMode@23@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Concurrency::details::_TaskProcThunk::_Bridge(_QWORD *Block)
{
  __int64 v2; // rcx
  __int64 v3; // rdx
  _QWORD *v4; // rcx

  v2 = Block[7];
  if ( !v2 )
  {
    std::_Xbad_function_call();
    __debugbreak();
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  v4 = (_QWORD *)Block[7];
  if ( v4 )
  {
    LOBYTE(v3) = v4 != Block;
    (*(void (__fastcall **)(_QWORD *, __int64))(*v4 + 32LL))(v4, v3);
    Block[7] = 0LL;
  }
  operator delete(Block);
}
