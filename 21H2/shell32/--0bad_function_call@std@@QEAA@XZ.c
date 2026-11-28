/*
 * XREFs of ??0bad_function_call@std@@QEAA@XZ @ 0x1801274F4
 * Callers:
 *     sub_18012939C @ 0x18012939C (sub_18012939C.c)
 * Callees:
 *     <none>
 */

std::bad_function_call *__fastcall std::bad_function_call::bad_function_call(std::bad_function_call *this)
{
  *(_OWORD *)((char *)this + 8) = 0LL;
  *(_QWORD *)this = &off_1805C9F20;
  return this;
}
