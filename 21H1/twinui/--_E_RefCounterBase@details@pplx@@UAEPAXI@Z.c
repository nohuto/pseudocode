/*
 * XREFs of ??_E_RefCounterBase@details@pplx@@UAEPAXI@Z @ 0x10139590
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

pplx::details::_RefCounterBase *__thiscall pplx::details::_RefCounterBase::`vector deleting destructor'(
        pplx::details::_RefCounterBase *this,
        char a2)
{
  *(_DWORD *)this = &pplx::details::_RefCounterBase::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
