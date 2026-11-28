/*
 * XREFs of ??_ECAppointmentHostedWindowActivationInfo@@UAEPAXI@Z @ 0x101C1690
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAppointmentHostedWindowActivationInfo@@UAE@XZ @ 0x101C0AFB (--1CAppointmentHostedWindowActivationInfo@@UAE@XZ.c)
 */

CAppointmentHostedWindowActivationInfo *__thiscall CAppointmentHostedWindowActivationInfo::`vector deleting destructor'(
        CAppointmentHostedWindowActivationInfo *this,
        char a2)
{
  CAppointmentHostedWindowActivationInfo::~CAppointmentHostedWindowActivationInfo((int *)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
