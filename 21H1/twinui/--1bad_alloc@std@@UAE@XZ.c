/*
 * XREFs of ??1bad_alloc@std@@UAE@XZ @ 0x10298EC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __thiscall std::bad_alloc::~bad_alloc(std::bad_alloc *this)
{
  *(_DWORD *)this = &std::bad_alloc::`vftable';
  exception::~exception(this);
}
