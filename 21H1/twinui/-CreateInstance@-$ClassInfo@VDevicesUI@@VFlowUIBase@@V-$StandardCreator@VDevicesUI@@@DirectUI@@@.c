/*
 * XREFs of ?CreateInstance@?$ClassInfo@VDevicesUI@@VFlowUIBase@@V?$StandardCreator@VDevicesUI@@@DirectUI@@@DirectUI@@UAEJPAVElement@2@PAKPAPAV32@@Z @ 0x10377D10
 * Callers:
 *     <none>
 * Callees:
 *     ??$CreateAndInit@VDevicesUI@@H@DirectUI@@YGJHPAVElement@0@PAKPAPAV10@@Z @ 0x1037667B (--$CreateAndInit@VDevicesUI@@H@DirectUI@@YGJHPAVElement@0@PAKPAPAV10@@Z.c)
 */

int __thiscall DirectUI::ClassInfo<DevicesUI,FlowUIBase,DirectUI::StandardCreator<DevicesUI>>::CreateInstance(
        void *this,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        DirectUI::Element **a4)
{
  return DirectUI::CreateAndInit<DevicesUI,int>((int)this, a2, a3, a4);
}
