/*
 * XREFs of ??1CEnumIDListBase@@MEAA@XZ @ 0x1800E912C
 * Callers:
 *     ??_GCControlPanelCategoryEnum@@UEAAPEAXI@Z @ 0x1800E90F0 (--_GCControlPanelCategoryEnum@@UEAAPEAXI@Z.c)
 *     ??_GCEnumChildIDListArray@@UEAAPEAXI@Z @ 0x180205080 (--_GCEnumChildIDListArray@@UEAAPEAXI@Z.c)
 *     ??_ECAppletAndTaskEnum@@EEAAPEAXI@Z @ 0x1803A8DF0 (--_ECAppletAndTaskEnum@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x180032438 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CEnumIDListBase::~CEnumIDListBase(CEnumIDListBase *this)
{
  *((_QWORD *)this + 2) = &CEnumIDListBase::`vftable'{for `IEnumIDList'};
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IShellView>((__int64 *)this + 1);
}
