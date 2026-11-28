/*
 * XREFs of ??_GCTaskLock@@MAEPAXI@Z @ 0x69C0C1A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CTaskLock@@MAE@XZ @ 0x69C0BE9F (--1CTaskLock@@MAE@XZ.c)
 */

CTaskLock *__thiscall CTaskLock::`scalar deleting destructor'(CTaskLock *this, char a2)
{
  CTaskLock::~CTaskLock(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
