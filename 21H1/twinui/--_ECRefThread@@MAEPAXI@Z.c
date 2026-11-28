/*
 * XREFs of ??_ECRefThread@@MAEPAXI@Z @ 0x1035D290
 * Callers:
 *     <none>
 * Callees:
 *     ??1CRefThread@@MAE@XZ @ 0x1035D005 (--1CRefThread@@MAE@XZ.c)
 */

CRefThread *__thiscall CRefThread::`vector deleting destructor'(CRefThread *this, char a2)
{
  CRefThread::~CRefThread(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
