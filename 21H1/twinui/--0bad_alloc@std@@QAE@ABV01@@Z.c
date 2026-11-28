/*
 * XREFs of ??0bad_alloc@std@@QAE@ABV01@@Z @ 0x10298130
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

std::bad_alloc *__thiscall std::bad_alloc::bad_alloc(std::bad_alloc *this, const struct std::bad_alloc *a2)
{
  exception::exception(this, a2);
  *(_DWORD *)this = &std::bad_alloc::`vftable';
  return this;
}
