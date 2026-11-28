/*
 * XREFs of ??1CDevicesFlowCF@@EEAA@XZ @ 0x18037CE0C
 * Callers:
 *     ??_ECDevicesFlowCF@@EEAAPEAXI@Z @ 0x18037D0E0 (--_ECDevicesFlowCF@@EEAAPEAXI@Z.c)
 * Callees:
 *     DllRelease @ 0x18012C048 (DllRelease.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CDevicesFlowCF::~CDevicesFlowCF(CDevicesFlowCF *this)
{
  *(_QWORD *)this = &CDevicesFlowCF::`vftable';
  DllRelease();
  *((_DWORD *)this + 3) = -1073741823;
}
