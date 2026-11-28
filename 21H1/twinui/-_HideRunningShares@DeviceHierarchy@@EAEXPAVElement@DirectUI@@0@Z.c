/*
 * XREFs of ?_HideRunningShares@DeviceHierarchy@@EAEXPAVElement@DirectUI@@0@Z @ 0x10405BB0
 * Callers:
 *     <none>
 * Callees:
 *     ?_HideRunningShares@FlowUIBase@@MAEXPAVElement@DirectUI@@0@Z @ 0x10379A60 (-_HideRunningShares@FlowUIBase@@MAEXPAVElement@DirectUI@@0@Z.c)
 *     ?_SetTitleAndLinks@DeviceHierarchy@@AAEXH_N@Z @ 0x104060A6 (-_SetTitleAndLinks@DeviceHierarchy@@AAEXH_N@Z.c)
 */

void __userpurge DeviceHierarchy::_HideRunningShares(
        DeviceHierarchy *this@<ecx>,
        double a2@<st0>,
        struct DirectUI::Element *a3,
        struct DirectUI::Element *a4)
{
  FlowUIBase::_HideRunningShares(this, a2, a3, a4);
  DeviceHierarchy::_SetTitleAndLinks(this, 9520, 1);
}
