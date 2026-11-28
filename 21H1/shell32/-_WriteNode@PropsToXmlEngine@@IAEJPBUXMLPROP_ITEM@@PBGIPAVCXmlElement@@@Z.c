/*
 * XREFs of ?_WriteNode@PropsToXmlEngine@@IAEJPBUXMLPROP_ITEM@@PBGIPAVCXmlElement@@@Z @ 0x699A2888
 * Callers:
 *     ?Process@PropsToXmlEngine@@QAEJPAUIXmlWriter@@PBUXMLPROP_ITEM@@PAUIUnknown@@@Z @ 0x69C4DDFB (-Process@PropsToXmlEngine@@QAEJPAUIXmlWriter@@PBUXMLPROP_ITEM@@PAUIUnknown@@@Z.c)
 *     ?_WriteSubNodes@PropsToXmlEngine@@IAEJPBUXMLPROP_ITEM@@@Z @ 0x69C50EF4 (-_WriteSubNodes@PropsToXmlEngine@@IAEJPBUXMLPROP_ITEM@@@Z.c)
 * Callees:
 *     ?_WriteNode@PropsToXmlEngine@@IAEJPBUXMLPROP_ITEM@@PBGIPAVCXmlElement@@H@Z @ 0x69C50A52 (-_WriteNode@PropsToXmlEngine@@IAEJPBUXMLPROP_ITEM@@PBGIPAVCXmlElement@@H@Z.c)
 */

int __thiscall PropsToXmlEngine::_WriteNode(
        PropsToXmlEngine *this,
        const struct XMLPROP_ITEM *a2,
        const unsigned __int16 *a3,
        unsigned int a4,
        struct CXmlElement *a5)
{
  return PropsToXmlEngine::_WriteNode(this, a2, a3, a4, a5, 0);
}
