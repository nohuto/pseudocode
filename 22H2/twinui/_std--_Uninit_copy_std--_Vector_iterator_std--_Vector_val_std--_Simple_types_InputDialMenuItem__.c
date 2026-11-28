/*
 * XREFs of _std::_Uninit_copy_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_InputDialMenuItem______InputDialMenuItem___std::allocator_InputDialMenuItem____::_1_::catch$0 @ 0x180270877
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x1800BA4D3 (_CxxThrowException_0.c)
 *     ??1InputDialMenuItem@@QEAA@XZ @ 0x1802730D4 (--1InputDialMenuItem@@QEAA@XZ.c)
 */

void __fastcall __noreturn std::_Uninit_copy_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_InputDialMenuItem______InputDialMenuItem___std::allocator_InputDialMenuItem____::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  InputDialMenuItem *i; // rbx

  for ( i = *(InputDialMenuItem **)(a2 + 88);
        i != *(InputDialMenuItem **)(a2 + 80);
        i = (InputDialMenuItem *)((char *)i + 168) )
  {
    InputDialMenuItem::~InputDialMenuItem(i);
  }
  throw;
}
