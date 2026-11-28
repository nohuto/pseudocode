/*
 * XREFs of ??_ECActivatedEventArgsWithViewIdBase@@MAEPAXI@Z @ 0x101A5BE0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CActivatedEventArgsWithViewIdBase@@MAE@XZ @ 0x100A65DD (--1CActivatedEventArgsWithViewIdBase@@MAE@XZ.c)
 */

CActivatedEventArgsWithViewIdBase *__thiscall CActivatedEventArgsWithViewIdBase::`vector deleting destructor'(
        CActivatedEventArgsWithViewIdBase *this,
        char a2)
{
  CActivatedEventArgsWithViewIdBase::~CActivatedEventArgsWithViewIdBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
