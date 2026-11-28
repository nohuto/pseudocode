/*
 * XREFs of ??0system_error@std@@QAE@ABV01@@Z @ 0x1024F670
 * Callers:
 *     ??0failure@ios_base@std@@QAE@ABV012@@Z @ 0x1024F510 (--0failure@ios_base@std@@QAE@ABV012@@Z.c)
 * Callees:
 *     <none>
 */

std::system_error *__thiscall std::system_error::system_error(
        std::system_error *this,
        const struct std::system_error *a2)
{
  exception::exception(this, a2);
  *(_DWORD *)this = &std::system_error::`vftable';
  *((_DWORD *)this + 3) = *((_DWORD *)a2 + 3);
  *((_DWORD *)this + 4) = *((_DWORD *)a2 + 4);
  return this;
}
