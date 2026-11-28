/*
 * XREFs of ?DUI_SetElementStringProperty@@YGJPAVElement@DirectUI@@P6GPBUPropertyInfo@2@XZPBGPAUHINSTANCE__@@@Z @ 0x698E1E6D
 * Callers:
 *     ?s_AddRow@@YGJPAVElement@DirectUI@@ABU_tagpropertykey@@ABUtagPROPVARIANT@@_NPAVDUIXmlParser@2@3@Z @ 0x698BC53D (-s_AddRow@@YGJPAVElement@DirectUI@@ABU_tagpropertykey@@ABUtagPROPVARIANT@@_NPAVDUIXmlParser@2@3@.c)
 *     ?_AddDisplayText@CDisplayElement@@IAEJPAUIPropertyDescription@@@Z @ 0x698BCE4C (-_AddDisplayText@CDisplayElement@@IAEJPAUIPropertyDescription@@@Z.c)
 *     ?_SetPropertyLabel@CStatusBarModuleInner@@AAEJPAVElement@DirectUI@@PAUIPropertyDescription@@@Z @ 0x698C03E7 (-_SetPropertyLabel@CStatusBarModuleInner@@AAEJPAVElement@DirectUI@@PAUIPropertyDescription@@@Z.c)
 *     ?DUI_SetDescendentElementText@@YGJPAVElement@DirectUI@@PBG1PAUHINSTANCE__@@@Z @ 0x698DE3A7 (-DUI_SetDescendentElementText@@YGJPAVElement@DirectUI@@PBG1PAUHINSTANCE__@@@Z.c)
 *     ?SetLabelText@CCIDGroupControl@@UAGJPBG@Z @ 0x698E5660 (-SetLabelText@CCIDGroupControl@@UAGJPBG@Z.c)
 * Callees:
 *     <none>
 */

int __userpurge DUI_SetElementStringProperty@<eax>(
        const struct DirectUI::PropertyInfo *(__stdcall *a1)()@<edx>,
        DirectUI::Element *a2@<ecx>,
        struct DirectUI::Element *a3,
        const struct DirectUI::PropertyInfo *(__stdcall *a4)(),
        const unsigned __int16 *a5,
        HINSTANCE a6)
{
  struct DirectUI::Value *String; // eax
  DirectUI::Value *v9; // edi
  int v10; // esi

  String = DirectUI::Value::CreateString(
             (const unsigned __int16 *)a3,
             ((unsigned int)a3 & 0xFFFF0000) == 0 ? (HINSTANCE)a4 : 0);
  v9 = String;
  if ( !String )
    return -2147024882;
  v10 = DirectUI::Element::SetValue(a2, a1, 1, String);
  DirectUI::Value::Release(v9);
  return v10;
}
