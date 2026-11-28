/*
 * XREFs of ??_ECActivatedEventArgsWithPrelaunchAndViewIdBase@@MAEPAXI@Z @ 0x101B7B50
 * Callers:
 *     <none>
 * Callees:
 *     ??1CActivatedEventArgsWithPrelaunchAndViewIdBase@@MAE@XZ @ 0x100A6597 (--1CActivatedEventArgsWithPrelaunchAndViewIdBase@@MAE@XZ.c)
 */

CActivatedEventArgsWithPrelaunchAndViewIdBase *__thiscall CActivatedEventArgsWithPrelaunchAndViewIdBase::`vector deleting destructor'(
        CActivatedEventArgsWithPrelaunchAndViewIdBase *this,
        char a2)
{
  CActivatedEventArgsWithPrelaunchAndViewIdBase::~CActivatedEventArgsWithPrelaunchAndViewIdBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
