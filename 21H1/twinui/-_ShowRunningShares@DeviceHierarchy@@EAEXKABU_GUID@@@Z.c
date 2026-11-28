/*
 * XREFs of ?_ShowRunningShares@DeviceHierarchy@@EAEXKABU_GUID@@@Z @ 0x104062C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_ShowRunningShares@FlowUIBase@@MAEXKABU_GUID@@@Z @ 0x10379EB0 (-_ShowRunningShares@FlowUIBase@@MAEXKABU_GUID@@@Z.c)
 *     ?_SetTitleAndLinks@DeviceHierarchy@@AAEXH_N@Z @ 0x104060A6 (-_SetTitleAndLinks@DeviceHierarchy@@AAEXH_N@Z.c)
 */

void __userpurge DeviceHierarchy::_ShowRunningShares(
        DeviceHierarchy *this@<ecx>,
        double a2@<st0>,
        unsigned int a3,
        const struct _GUID *a4)
{
  DeviceHierarchy::_SetTitleAndLinks(this, 0x2535u, 0);
  FlowUIBase::_ShowRunningShares(this, a2, a3, a4);
}
