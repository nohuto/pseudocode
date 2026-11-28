/*
 * XREFs of sub_18013EEBC @ 0x18013EEBC
 * Callers:
 *     <none>
 * Callees:
 *     ??0exception@std@@QEAA@AEBV01@@Z @ 0x1801DCD80 (--0exception@std@@QEAA@AEBV01@@Z.c)
 */

std::exception *__fastcall sub_18013EEBC(std::exception *a1, const struct std::exception *a2)
{
  std::exception::exception(a1, a2);
  *(_QWORD *)a1 = &off_1805C71A0;
  return a1;
}
