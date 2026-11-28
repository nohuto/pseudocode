/*
 * XREFs of ?CreateInstance@?$ClassInfo@VCExplorerBrowserHost@@VHWNDHost@DirectUI@@V?$StandardCreator@VCExplorerBrowserHost@@@3@@DirectUI@@UAEJPAVElement@2@PAKPAPAV32@@Z @ 0x69BFC650
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __userpurge DirectUI::ClassInfo<CExplorerBrowserHost,DirectUI::HWNDHost,DirectUI::StandardCreator<CExplorerBrowserHost>>::CreateInstance@<eax>(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        struct DirectUI::Element *a3,
        unsigned int *a4,
        struct DirectUI::Element **a5)
{
  return CExplorerBrowserHost::Create(a1, a2, a3, a4, a5);
}
