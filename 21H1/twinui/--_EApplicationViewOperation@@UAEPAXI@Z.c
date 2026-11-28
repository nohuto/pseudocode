/*
 * XREFs of ??_EApplicationViewOperation@@UAEPAXI@Z @ 0x101B0FD0
 * Callers:
 *     <none>
 * Callees:
 *     ??1ApplicationViewOperation@@UAE@XZ @ 0x101B0A56 (--1ApplicationViewOperation@@UAE@XZ.c)
 */

ApplicationViewOperation *__thiscall ApplicationViewOperation::`vector deleting destructor'(
        ApplicationViewOperation *this,
        char a2)
{
  ApplicationViewOperation::~ApplicationViewOperation(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
