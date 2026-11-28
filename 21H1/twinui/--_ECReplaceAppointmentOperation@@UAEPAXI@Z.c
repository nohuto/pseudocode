/*
 * XREFs of ??_ECReplaceAppointmentOperation@@UAEPAXI@Z @ 0x101C1770
 * Callers:
 *     <none>
 * Callees:
 *     ??1CReplaceAppointmentOperation@@UAE@XZ @ 0x101C0B74 (--1CReplaceAppointmentOperation@@UAE@XZ.c)
 */

CReplaceAppointmentOperation *__thiscall CReplaceAppointmentOperation::`vector deleting destructor'(
        CReplaceAppointmentOperation *this,
        char a2)
{
  CReplaceAppointmentOperation::~CReplaceAppointmentOperation(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
