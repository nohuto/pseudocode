/*
 * XREFs of _std::vector_unsigned_long_std::allocator_unsigned_long___::_Insert_range_std::_Tree_unchecked_const_iterator_std::_Tree_val_std::_Tree_simple_types_unsigned_long____std::_Iterator_base0____::_1_::catch$2 @ 0x1802C9899
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18014A4B4 (_CxxThrowException_0.c)
 *     memmove_0 @ 0x1802B24A3 (memmove_0.c)
 */

void __fastcall __noreturn std::vector_unsigned_long_std::allocator_unsigned_long___::_Insert_range_std::_Tree_unchecked_const_iterator_std::_Tree_val_std::_Tree_simple_types_unsigned_long____std::_Iterator_base0____::_1_::catch_2(
        __int64 a1,
        _QWORD *a2)
{
  char *v3; // rcx
  __int64 v4; // rax
  char *v5; // rdi
  char *v6; // rsi
  __int64 v7; // rbx

  v3 = (char *)a2[15];
  v4 = a2[4];
  v5 = &v3[4 * v4];
  v6 = &v3[8 * v4];
  memmove_0(v3, v5, 4 * v4);
  v7 = a2[14];
  memmove_0(v5, v6, *(_QWORD *)(v7 + 8) - (_QWORD)v6);
  *(_QWORD *)(v7 + 8) = a2[16];
  throw;
}
