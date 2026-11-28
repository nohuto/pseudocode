/*
 * XREFs of ??1CShareFlowCF@@EEAA@XZ @ 0x180391480
 * Callers:
 *     ??_GCShareFlowCF@@EEAAPEAXI@Z @ 0x180391510 (--_GCShareFlowCF@@EEAAPEAXI@Z.c)
 * Callees:
 *     DllRelease @ 0x18012DE48 (DllRelease.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CShareFlowCF::~CShareFlowCF(CShareFlowCF *this)
{
  *(_QWORD *)this = &CShareFlowCF::`vftable';
  DllRelease();
  *((_DWORD *)this + 3) = -1073741823;
}
