/*
 * XREFs of ?_AppendSeparator@CStatusBarModuleInner@@AAEXPAVDUIXmlParser@DirectUI@@PAVElement@3@@Z @ 0x698F957D
 * Callers:
 *     ?_PopulateProperties@CStatusBarModuleInner@@AAEXABU_tagpropertykey@@PAUIPropertyStoreCache@@@Z @ 0x698BFDB2 (-_PopulateProperties@CStatusBarModuleInner@@AAEXABU_tagpropertykey@@PAUIPropertyStoreCache@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CStatusBarModuleInner::_AppendSeparator(
        CStatusBarModuleInner *this,
        struct DirectUI::DUIXmlParser *a2,
        struct DirectUI::Element *a3)
{
  struct DirectUI::Element *v3; // [esp+4h] [ebp-8h] BYREF

  if ( (int)DirectUI::DUIXmlParser::CreateElement(a2, L"FieldSeparator", 0, this, 0, &v3) >= 0 )
    DirectUI::Element::Add(a3, v3);
}
