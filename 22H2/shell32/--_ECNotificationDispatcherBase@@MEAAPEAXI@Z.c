/*
 * XREFs of ??_ECNotificationDispatcherBase@@MEAAPEAXI@Z @ 0x18053F9E0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180060F50 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CNotificationDispatcherBase@@MEAA@XZ @ 0x18053F8F8 (--1CNotificationDispatcherBase@@MEAA@XZ.c)
 */

CNotificationDispatcherBase *__fastcall CNotificationDispatcherBase::`vector deleting destructor'(
        CNotificationDispatcherBase *this,
        char a2)
{
  CNotificationDispatcherBase::~CNotificationDispatcherBase(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
