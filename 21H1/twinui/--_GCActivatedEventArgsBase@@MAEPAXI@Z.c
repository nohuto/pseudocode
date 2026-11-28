/*
 * XREFs of ??_GCActivatedEventArgsBase@@MAEPAXI@Z @ 0x101A5BB0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CActivatedEventArgsBase@@MAE@XZ @ 0x100A662C (--1CActivatedEventArgsBase@@MAE@XZ.c)
 */

CActivatedEventArgsBase *__thiscall CActivatedEventArgsBase::`scalar deleting destructor'(
        CActivatedEventArgsBase *this,
        char a2)
{
  CActivatedEventArgsBase::~CActivatedEventArgsBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
