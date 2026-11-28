/*
 * XREFs of ?CreateInstance@?$ClassInfo@VDeviceHierarchy@@VFlowUIBase@@V?$StandardCreator@VDeviceHierarchy@@@DirectUI@@@DirectUI@@UAEJPAVElement@2@PAKPAPAV32@@Z @ 0x10377CF0
 * Callers:
 *     <none>
 * Callees:
 *     ??$CreateAndInit@VDeviceHierarchy@@H@DirectUI@@YGJHPAVElement@0@PAKPAPAV10@@Z @ 0x10376618 (--$CreateAndInit@VDeviceHierarchy@@H@DirectUI@@YGJHPAVElement@0@PAKPAPAV10@@Z.c)
 */

int __thiscall DirectUI::ClassInfo<DeviceHierarchy,FlowUIBase,DirectUI::StandardCreator<DeviceHierarchy>>::CreateInstance(
        void *this,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        DirectUI::Element **a4)
{
  return DirectUI::CreateAndInit<DeviceHierarchy,int>((int)this, a2, a3, a4);
}
