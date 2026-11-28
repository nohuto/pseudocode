/*
 * XREFs of ??_GEventBase@DirectUI@@UAEPAXI@Z @ 0x10139640
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DirectUI::EventBase *__thiscall DirectUI::EventBase::`scalar deleting destructor'(DirectUI::EventBase *this, char a2)
{
  *(_DWORD *)this = &pplx::details::_Chore::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
