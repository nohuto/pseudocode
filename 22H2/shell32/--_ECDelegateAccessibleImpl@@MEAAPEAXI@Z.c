/*
 * XREFs of ??_ECDelegateAccessibleImpl@@MEAAPEAXI@Z @ 0x18053EE10
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180060F50 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CDelegateAccessibleImpl@@MEAA@XZ @ 0x1800F1074 (--1CDelegateAccessibleImpl@@MEAA@XZ.c)
 */

CDelegateAccessibleImpl *__fastcall CDelegateAccessibleImpl::`vector deleting destructor'(
        CDelegateAccessibleImpl *this,
        char a2)
{
  CDelegateAccessibleImpl::~CDelegateAccessibleImpl(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
