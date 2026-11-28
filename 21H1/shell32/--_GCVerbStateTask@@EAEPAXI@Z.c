/*
 * XREFs of ??_GCVerbStateTask@@EAEPAXI@Z @ 0x698D33B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CVerbStateTask@@EAE@XZ @ 0x698D33D4 (--1CVerbStateTask@@EAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CVerbStateTask *__thiscall CVerbStateTask::`scalar deleting destructor'(CVerbStateTask *this, char a2)
{
  CVerbStateTask::~CVerbStateTask(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x44);
  return this;
}
