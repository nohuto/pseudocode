/*
 * XREFs of ?_Decref@facet@locale@std@@UAEPAV_Facet_base@3@XZ @ 0x10254FD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

struct std::_Facet_base *__thiscall std::locale::facet::_Decref(std::locale::facet *this)
{
  return _InterlockedExchangeAdd((volatile signed __int32 *)this + 1, 0xFFFFFFFF) == 1 ? this : 0;
}
