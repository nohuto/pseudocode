/*
 * XREFs of ?ProcessXmlToProps@@YGJPAUIXmlReader@@_NPBUXMLPROP_ITEM@@PAUIUnknown@@@Z @ 0x69C4DF2C
 * Callers:
 *     ?Load@CPublishBase@@UAGJPAUIStream@@@Z @ 0x69C4DD20 (-Load@CPublishBase@@UAGJPAUIStream@@@Z.c)
 *     ?_ParseMSExtensionResultsProcessingElement@COpenSearchLocationCreator@@AAEJPAUIXmlReader@@@Z @ 0x69C9DFD9 (-_ParseMSExtensionResultsProcessingElement@COpenSearchLocationCreator@@AAEJPAUIXmlReader@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Process@XmlToPropsEngine@@QAEJPAUIXmlReader@@HPBUXMLPROP_ITEM@@PAUIUnknown@@@Z @ 0x69C4DE56 (-Process@XmlToPropsEngine@@QAEJPAUIXmlReader@@HPBUXMLPROP_ITEM@@PAUIUnknown@@@Z.c)
 */

int __userpurge ProcessXmlToProps@<eax>(
        struct IXmlReader *a1@<ecx>,
        PCWSTR *a2,
        struct IUnknown *a3,
        const struct XMLPROP_ITEM *a4,
        struct IUnknown *a5)
{
  _DWORD v6[2]; // [esp+0h] [ebp-Ch] BYREF

  v6[0] = 0;
  v6[1] = 0;
  return XmlToPropsEngine::Process((XmlToPropsEngine *)v6, a1, (int)a1, a2, a3);
}
