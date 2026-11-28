/*
 * XREFs of ??_GCSnapRTask@@MAEPAXI@Z @ 0x69C97070
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CSnapRTask@@MAE@XZ @ 0x69C96F6A (--1CSnapRTask@@MAE@XZ.c)
 */

CSnapRTask *__thiscall CSnapRTask::`scalar deleting destructor'(CSnapRTask *this, char a2)
{
  CSnapRTask::~CSnapRTask(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
