/*
 * XREFs of ??_GCRemoveAppointmentOperation@@UAEPAXI@Z @ 0x101C1740
 * Callers:
 *     <none>
 * Callees:
 *     ??1CRemoveAppointmentOperation@@UAE@XZ @ 0x101C0B30 (--1CRemoveAppointmentOperation@@UAE@XZ.c)
 */

CRemoveAppointmentOperation *__thiscall CRemoveAppointmentOperation::`scalar deleting destructor'(
        CRemoveAppointmentOperation *this,
        char a2)
{
  CRemoveAppointmentOperation::~CRemoveAppointmentOperation(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
