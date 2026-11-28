/*
 * XREFs of ?_CreateCustomElement@CCommandModuleInner@@AAEJIPAVElement@DirectUI@@PAKPAPAV23@@Z @ 0x698F6A28
 * Callers:
 *     ?_CreateButton@CCommandModuleInner@@AAEJPAUIShellFolder@@PBU_ITEMID_CHILD@@PBUExplorerCommandItem@@PAVElement@DirectUI@@PAKPAPAV56@@Z @ 0x698C836B (-_CreateButton@CCommandModuleInner@@AAEJPAUIShellFolder@@PBU_ITEMID_CHILD@@PBUExplorerCommandIte.c)
 * Callees:
 *     ?GetUnknownFromElement@CElementWithIUnknown@@SGPAUIUnknown@@PAVElement@DirectUI@@@Z @ 0x698BBF1D (-GetUnknownFromElement@CElementWithIUnknown@@SGPAUIUnknown@@PAVElement@DirectUI@@@Z.c)
 *     ?_GetCommandElementParser@CCommandModuleInner@@AAEJIPAPAVDUIXmlParser@DirectUI@@@Z @ 0x698C60D5 (-_GetCommandElementParser@CCommandModuleInner@@AAEJIPAPAVDUIXmlParser@DirectUI@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CCommandModuleInner::_CreateCustomElement(
        IUnknown **this,
        unsigned int a2,
        struct DirectUI::Element *a3,
        unsigned int *a4,
        struct DirectUI::Element **a5)
{
  int CommandElementParser; // esi
  IUnknown *UnknownFromElement; // eax
  struct DirectUI::DUIXmlParser *v9; // [esp+Ch] [ebp-10h] BYREF
  struct DirectUI::Element *v10; // [esp+10h] [ebp-Ch]
  struct DirectUI::Element *v11; // [esp+14h] [ebp-8h] BYREF

  v10 = a3;
  *a5 = 0;
  CommandElementParser = CCommandModuleInner::_GetCommandElementParser(
                           (CCommandModuleInner *)this,
                           (HINSTANCE)0x2D,
                           &v9);
  if ( CommandElementParser >= 0 )
  {
    CommandElementParser = DirectUI::DUIXmlParser::CreateElement(v9, L"CommandElement", 0, v10, 0, &v11);
    if ( CommandElementParser >= 0 )
    {
      UnknownFromElement = CElementWithIUnknown::GetUnknownFromElement((char *)v11);
      if ( UnknownFromElement )
        IUnknown_SetSite(UnknownFromElement, this[35]);
      *a5 = v11;
    }
  }
  return CommandElementParser;
}
