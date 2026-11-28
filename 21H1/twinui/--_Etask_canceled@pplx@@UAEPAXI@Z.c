/*
 * XREFs of ??_Etask_canceled@pplx@@UAEPAXI@Z @ 0x101396A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1task_canceled@pplx@@UAE@XZ @ 0x10138750 (--1task_canceled@pplx@@UAE@XZ.c)
 */

pplx::task_canceled *__thiscall pplx::task_canceled::`vector deleting destructor'(pplx::task_canceled *this, char a2)
{
  pplx::task_canceled::~task_canceled(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
