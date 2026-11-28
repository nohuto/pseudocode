/*
 * XREFs of ?Create@CSplitButton@@SGJPAVElement@DirectUI@@PAKPAPAV23@H@Z @ 0x698C6294
 * Callers:
 *     ?_CreateSplitButton@CCommandModuleInner@@AAEJPAUIShellFolder@@PBU_ITEMID_CHILD@@PBUExplorerCommandItem@@PAVElement@DirectUI@@PAKPAPAV56@@Z @ 0x698C657D (-_CreateSplitButton@CCommandModuleInner@@AAEJPAUIShellFolder@@PBU_ITEMID_CHILD@@PBUExplorerComma.c)
 *     ?CreateInstance@?$ClassInfo@VCSplitButton@@VCElementWithSite@@V?$StandardCreator@VCSplitButton@@@DirectUI@@@DirectUI@@UAEJPAVElement@2@PAKPAPAV32@@Z @ 0x69A247B0 (-CreateInstance@-$ClassInfo@VCSplitButton@@VCElementWithSite@@V-$StandardCreator@VCSplitButton@@.c)
 * Callees:
 *     ??$CreateAndInit@VCSplitButton@@H@DirectUI@@YGJHPAVElement@0@PAKPAPAV10@@Z @ 0x698C62D6 (--$CreateAndInit@VCSplitButton@@H@DirectUI@@YGJHPAVElement@0@PAKPAPAV10@@Z.c)
 */

int __userpurge CSplitButton::Create@<eax>(
        int a1@<edx>,
        DirectUI::Element **a2,
        unsigned int *a3,
        struct DirectUI::Element **a4,
        int a5)
{
  int v5; // ebx

  v5 = DirectUI::CreateAndInit<CSplitButton,int>(a1, a2);
  if ( v5 >= 0 )
  {
    DirectUI::Element::SetActive(*a2, 0);
    *((_DWORD *)*a2 + 37) = a3;
    DirectUI::Element::SetLayoutPos(*a2, 0);
  }
  return v5;
}
