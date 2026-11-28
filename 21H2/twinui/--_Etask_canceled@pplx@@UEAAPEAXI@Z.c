/*
 * XREFs of ??_Etask_canceled@pplx@@UEAAPEAXI@Z @ 0x180211A30
 * Callers:
 *     <none>
 * Callees:
 *     ??1task_canceled@pplx@@UEAA@XZ @ 0x18020F9DC (--1task_canceled@pplx@@UEAA@XZ.c)
 */

void **__fastcall pplx::task_canceled::`vector deleting destructor'(void **this, char a2)
{
  pplx::task_canceled::~task_canceled(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
