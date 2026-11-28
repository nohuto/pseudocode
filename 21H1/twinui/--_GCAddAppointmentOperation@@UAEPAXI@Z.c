/*
 * XREFs of ??_GCAddAppointmentOperation@@UAEPAXI@Z @ 0x101C1660
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAddAppointmentOperation@@UAE@XZ @ 0x101C0AA2 (--1CAddAppointmentOperation@@UAE@XZ.c)
 */

HSTRING *__thiscall CAddAppointmentOperation::`scalar deleting destructor'(HSTRING *this, char a2)
{
  CAddAppointmentOperation::~CAddAppointmentOperation(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
