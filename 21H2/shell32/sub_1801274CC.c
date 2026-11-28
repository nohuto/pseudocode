/*
 * XREFs of sub_1801274CC @ 0x1801274CC
 * Callers:
 *     <none>
 * Callees:
 *     ??0exception@std@@QEAA@AEBV01@@Z @ 0x1801DCD80 (--0exception@std@@QEAA@AEBV01@@Z.c)
 */

std::exception *__fastcall sub_1801274CC(std::exception *a1, const struct std::exception *a2)
{
  std::exception::exception(a1, a2);
  *(_QWORD *)a1 = &off_1805C9F20;
  return a1;
}
