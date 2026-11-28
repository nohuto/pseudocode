/*
 * XREFs of ?CreateInstance@?$ClassInfo@VCProperTreeHost@@VHWNDHost@DirectUI@@V?$StandardCreator@VCProperTreeHost@@@3@@DirectUI@@UAEJPAVElement@2@PAKPAPAV32@@Z @ 0x698F8AC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall DirectUI::ClassInfo<CProperTreeHost,DirectUI::HWNDHost,DirectUI::StandardCreator<CProperTreeHost>>::CreateInstance(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        DirectUI::HWNDHost **a3)
{
  return DirectUI::CreateAndInit<CProperTreeHost,int,int>(a1, a2, a3);
}
