/*
 * XREFs of _std::_Uninit_move_bond::blob___bond::blob___std::allocator_bond::blob__bond::blob__::_1_::catch$0 @ 0x1800DA1E3
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x1800BA7B3 (_CxxThrowException_0.c)
 *     ??1?$shared_ptr@$$CBD@boost@@QEAA@XZ @ 0x18027456C (--1-$shared_ptr@$$CBD@boost@@QEAA@XZ.c)
 */

void __fastcall __noreturn std::_Uninit_move_bond::blob___bond::blob___std::allocator_bond::blob__bond::blob__::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  __int64 i; // rbx

  for ( i = *(_QWORD *)(a2 + 88); i != *(_QWORD *)(a2 + 80); i += 32LL )
    boost::shared_ptr<char const>::~shared_ptr<char const>(i);
  throw;
}
