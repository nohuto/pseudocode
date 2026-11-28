/*
 * XREFs of ??0failure@ios_base@std@@QAE@ABV012@@Z @ 0x1024F510
 * Callers:
 *     <none>
 * Callees:
 *     ??0system_error@std@@QAE@ABV01@@Z @ 0x1024F670 (--0system_error@std@@QAE@ABV01@@Z.c)
 */

std::ios_base::failure *__thiscall std::ios_base::failure::failure(
        std::ios_base::failure *this,
        const struct std::ios_base::failure *a2)
{
  std::system_error::system_error(this, a2);
  *(_DWORD *)this = &std::system_error::`vftable';
  return this;
}
