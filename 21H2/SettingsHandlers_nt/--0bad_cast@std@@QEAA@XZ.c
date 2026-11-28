/*
 * XREFs of ??0bad_cast@std@@QEAA@XZ @ 0x1800C3A70
 * Callers:
 *     ?_Cache_locale@?$_Regex_traits@G@std@@AEAAXXZ @ 0x1800C6C84 (-_Cache_locale@-$_Regex_traits@G@std@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

std::bad_cast *__fastcall std::bad_cast::bad_cast(std::bad_cast *this)
{
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 1) = "bad cast";
  *(_QWORD *)this = &std::logic_error::`vftable';
  return this;
}
