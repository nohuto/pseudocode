/*
 * XREFs of ??_Ebad_alloc@std@@UAEPAXI@Z @ 0x10299C10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

std::bad_alloc *__thiscall std::bad_alloc::`vector deleting destructor'(std::bad_alloc *this, char a2)
{
  *(_DWORD *)this = &std::bad_alloc::`vftable';
  exception::~exception(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
