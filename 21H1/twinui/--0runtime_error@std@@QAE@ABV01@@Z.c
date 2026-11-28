/*
 * XREFs of ??0runtime_error@std@@QAE@ABV01@@Z @ 0x1024F5E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

std::runtime_error *__thiscall std::runtime_error::runtime_error(
        std::runtime_error *this,
        const struct std::runtime_error *a2)
{
  exception::exception(this, a2);
  *(_DWORD *)this = &std::runtime_error::`vftable';
  return this;
}
