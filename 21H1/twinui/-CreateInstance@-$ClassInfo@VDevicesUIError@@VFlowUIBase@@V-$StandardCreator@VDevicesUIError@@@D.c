/*
 * XREFs of ?CreateInstance@?$ClassInfo@VDevicesUIError@@VFlowUIBase@@V?$StandardCreator@VDevicesUIError@@@DirectUI@@@DirectUI@@UAEJPAVElement@2@PAKPAPAV32@@Z @ 0x10377D30
 * Callers:
 *     <none>
 * Callees:
 *     ??$CreateAndInit@VDevicesUIError@@H@DirectUI@@YGJHPAVElement@0@PAKPAPAV10@@Z @ 0x103766DE (--$CreateAndInit@VDevicesUIError@@H@DirectUI@@YGJHPAVElement@0@PAKPAPAV10@@Z.c)
 */

int __thiscall DirectUI::ClassInfo<DevicesUIError,FlowUIBase,DirectUI::StandardCreator<DevicesUIError>>::CreateInstance(
        void *this,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        DirectUI::Element **a4)
{
  return DirectUI::CreateAndInit<DevicesUIError,int>((int)this, a2, a3, a4);
}
