/*
 * XREFs of ??_EComponentUIHostedAppFrame@@EAEPAXI@Z @ 0x10320390
 * Callers:
 *     <none>
 * Callees:
 *     ??1ComponentUIHostedAppFrame@@EAE@XZ @ 0x10320049 (--1ComponentUIHostedAppFrame@@EAE@XZ.c)
 */

ComponentUIHostedAppFrame *__thiscall ComponentUIHostedAppFrame::`vector deleting destructor'(
        ComponentUIHostedAppFrame *this,
        char a2)
{
  ComponentUIHostedAppFrame::~ComponentUIHostedAppFrame(this, (int (__thiscall *)(_DWORD, int))this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
