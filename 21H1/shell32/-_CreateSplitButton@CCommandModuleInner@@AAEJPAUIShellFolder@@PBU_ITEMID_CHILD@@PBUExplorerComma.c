/*
 * XREFs of ?_CreateSplitButton@CCommandModuleInner@@AAEJPAUIShellFolder@@PBU_ITEMID_CHILD@@PBUExplorerCommandItem@@PAVElement@DirectUI@@PAKPAPAV56@@Z @ 0x698C657D
 * Callers:
 *     ?_CreateButton@CCommandModuleInner@@AAEJPAUIShellFolder@@PBU_ITEMID_CHILD@@PBUExplorerCommandItem@@PAVElement@DirectUI@@PAKPAPAV56@@Z @ 0x698C836B (-_CreateButton@CCommandModuleInner@@AAEJPAUIShellFolder@@PBU_ITEMID_CHILD@@PBUExplorerCommandIte.c)
 * Callees:
 *     ?_GetCommandElementParser@CCommandModuleInner@@AAEJIPAPAVDUIXmlParser@DirectUI@@@Z @ 0x698C60D5 (-_GetCommandElementParser@CCommandModuleInner@@AAEJIPAPAVDUIXmlParser@DirectUI@@@Z.c)
 *     ?Create@CSplitButton@@SGJPAVElement@DirectUI@@PAKPAPAV23@H@Z @ 0x698C6294 (-Create@CSplitButton@@SGJPAVElement@DirectUI@@PAKPAPAV23@H@Z.c)
 *     ?SetItem@CSplitButton@@QAEJPAUIShellFolder@@PBU_ITEMID_CHILD@@PBUExplorerCommandItem@@PAUIServiceProvider@@@Z @ 0x698C6678 (-SetItem@CSplitButton@@QAEJPAUIShellFolder@@PBU_ITEMID_CHILD@@PBUExplorerCommandItem@@PAUIServic.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CCommandModuleInner::_CreateSplitButton(
        IUnknown **this,
        struct IShellFolder *a2,
        const struct _ITEMID_CHILD *a3,
        const struct ExplorerCommandItem *a4,
        struct DirectUI::Element *a5,
        unsigned int *a6,
        struct DirectUI::Element **a7)
{
  unsigned int *v8; // esi
  int CommandElementParser; // edi
  CSplitButton *v10; // esi
  IUnknown *v11; // eax
  IUnknown *v13; // eax
  struct DirectUI::Element **v14; // [esp+0h] [ebp-30h]
  int v15; // [esp+4h] [ebp-2Ch]
  struct DirectUI::DUIXmlParser *v16; // [esp+20h] [ebp-10h] BYREF
  CSplitButton *v17; // [esp+24h] [ebp-Ch] BYREF
  struct DirectUI::Element *v18; // [esp+28h] [ebp-8h] BYREF

  v18 = a5;
  *a7 = 0;
  v8 = (unsigned int *)(*((_DWORD *)a4 + 4) & 2);
  CommandElementParser = CCommandModuleInner::_GetCommandElementParser(
                           (CCommandModuleInner *)this,
                           (HINSTANCE)(44 - (v8 != 0)),
                           &v16);
  if ( CommandElementParser >= 0 )
  {
    CommandElementParser = CSplitButton::Create(0, &v17, v8, v14, v15);
    if ( CommandElementParser >= 0 )
    {
      v10 = v17;
      CommandElementParser = DirectUI::DUIXmlParser::CreateElement(v16, L"CommandElement", v17, 0, 0, &v18);
      if ( CommandElementParser < 0 )
        goto LABEL_11;
      v11 = v10 ? (IUnknown *)((char *)v10 + 132) : 0;
      IUnknown_SetSite(v11, this[35]);
      CommandElementParser = CSplitButton::SetItem(
                               v10,
                               a2,
                               a3,
                               a4,
                               this[44] != 0 ? (struct IServiceProvider *)&this[44][2] : 0);
      if ( CommandElementParser < 0 )
      {
        v13 = v10 ? (IUnknown *)((char *)v10 + 132) : 0;
        IUnknown_SetSite(v13, 0);
      }
      else
      {
        *a7 = v10;
      }
      if ( CommandElementParser < 0 )
LABEL_11:
        DirectUI::Element::Destroy(v10, 1);
    }
  }
  return CommandElementParser;
}
