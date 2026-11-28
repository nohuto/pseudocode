/*
 * XREFs of ??_GCRunnableTask@@MAEPAXI@Z @ 0x101B1070
 * Callers:
 *     <none>
 * Callees:
 *     ??1CRunnableTask@@MAE@XZ @ 0x100AE417 (--1CRunnableTask@@MAE@XZ.c)
 */

CRunnableTask *__thiscall CRunnableTask::`scalar deleting destructor'(CRunnableTask *this, char a2)
{
  CRunnableTask::~CRunnableTask(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
