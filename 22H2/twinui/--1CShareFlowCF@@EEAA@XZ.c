/*
 * XREFs of ??1CShareFlowCF@@EEAA@XZ @ 0x18038F260
 * Callers:
 *     ??_GCShareFlowCF@@EEAAPEAXI@Z @ 0x18038F2F0 (--_GCShareFlowCF@@EEAAPEAXI@Z.c)
 * Callees:
 *     DllRelease @ 0x18012C048 (DllRelease.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CShareFlowCF::~CShareFlowCF(CShareFlowCF *this)
{
  *(_QWORD *)this = &CShareFlowCF::`vftable';
  DllRelease();
  *((_DWORD *)this + 3) = -1073741823;
}
