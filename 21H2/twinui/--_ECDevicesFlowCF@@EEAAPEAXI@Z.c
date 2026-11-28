/*
 * XREFs of ??_ECDevicesFlowCF@@EEAAPEAXI@Z @ 0x18037F300
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDevicesFlowCF@@EEAA@XZ @ 0x18037F02C (--1CDevicesFlowCF@@EEAA@XZ.c)
 */

CDevicesFlowCF *__fastcall CDevicesFlowCF::`vector deleting destructor'(CDevicesFlowCF *this, char a2)
{
  CDevicesFlowCF::~CDevicesFlowCF(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
