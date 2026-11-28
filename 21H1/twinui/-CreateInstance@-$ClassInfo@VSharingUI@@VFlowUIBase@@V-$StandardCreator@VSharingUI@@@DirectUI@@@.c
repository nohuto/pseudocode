/*
 * XREFs of ?CreateInstance@?$ClassInfo@VSharingUI@@VFlowUIBase@@V?$StandardCreator@VSharingUI@@@DirectUI@@@DirectUI@@UAEJPAVElement@2@PAKPAPAV32@@Z @ 0x1037D2B0
 * Callers:
 *     <none>
 * Callees:
 *     ??$CreateAndInit@VSharingUI@@H@DirectUI@@YGJHPAVElement@0@PAKPAPAV10@@Z @ 0x1037CAE3 (--$CreateAndInit@VSharingUI@@H@DirectUI@@YGJHPAVElement@0@PAKPAPAV10@@Z.c)
 */

int __thiscall DirectUI::ClassInfo<SharingUI,FlowUIBase,DirectUI::StandardCreator<SharingUI>>::CreateInstance(
        void *this,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        DirectUI::Element **a4)
{
  return DirectUI::CreateAndInit<SharingUI,int>((int)this, a2, a3, a4);
}
