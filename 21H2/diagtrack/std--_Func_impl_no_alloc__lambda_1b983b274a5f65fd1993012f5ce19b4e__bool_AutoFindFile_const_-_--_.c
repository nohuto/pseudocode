/*
 * XREFs of std::_Func_impl_no_alloc__lambda_1b983b274a5f65fd1993012f5ce19b4e__bool_AutoFindFile_const_&_::_Copy @ 0x1801EFFA0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180148B24 (--2@YAPEAX_K@Z.c)
 */

char *__fastcall std::_Func_impl_no_alloc__lambda_1b983b274a5f65fd1993012f5ce19b4e__bool_AutoFindFile_const___::_Copy(
        __int64 a1)
{
  char *result; // rax

  result = (char *)operator new(0x40uLL);
  *(_QWORD *)result = off_1802E17C8;
  *(_OWORD *)(result + 8) = *(_OWORD *)(a1 + 8);
  *(_OWORD *)(result + 24) = *(_OWORD *)(a1 + 24);
  *(_OWORD *)(result + 40) = *(_OWORD *)(a1 + 40);
  *((_QWORD *)result + 7) = *(_QWORD *)(a1 + 56);
  return result;
}
