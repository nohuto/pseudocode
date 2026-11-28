/*
 * XREFs of ??0exception@std@@QEAA@AEBV01@@Z @ 0x1801DCD80
 * Callers:
 *     sub_1801274CC @ 0x1801274CC (sub_1801274CC.c)
 *     sub_18013EEBC @ 0x18013EEBC (sub_18013EEBC.c)
 * Callees:
 *     _o___std_exception_copy @ 0x1801153A2 (_o___std_exception_copy.c)
 */

std::exception *__fastcall std::exception::exception(std::exception *this, const struct std::exception *a2)
{
  *(_QWORD *)this = &off_1805C71A0;
  *(_OWORD *)((char *)this + 8) = 0LL;
  o___std_exception_copy();
  return this;
}
