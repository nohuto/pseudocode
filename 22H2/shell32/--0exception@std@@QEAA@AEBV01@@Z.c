/*
 * XREFs of ??0exception@std@@QEAA@AEBV01@@Z @ 0x1801DABC0
 * Callers:
 *     ??0bad_optional_access@std@@QEAA@AEBV01@@Z @ 0x180125CAC (--0bad_optional_access@std@@QEAA@AEBV01@@Z.c)
 *     ??0runtime_error@std@@QEAA@AEBV01@@Z @ 0x18013C69C (--0runtime_error@std@@QEAA@AEBV01@@Z.c)
 * Callees:
 *     _o___std_exception_copy_0 @ 0x180115022 (_o___std_exception_copy_0.c)
 */

std::exception *__fastcall std::exception::exception(std::exception *this, const struct std::exception *a2)
{
  *(_QWORD *)this = &std::bad_alloc::`vftable';
  *(_OWORD *)((char *)this + 8) = 0LL;
  o___std_exception_copy_0();
  return this;
}
