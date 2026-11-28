/*
 * XREFs of ?Init@CUnmappedXmlElement@@UAEJPAUIXmlReader@@W4XmlNodeType@@@Z @ 0x69C4D890
 * Callers:
 *     ?AddChildUnmappedElem@CXmlElement@@QAEJPAUIXmlReader@@PAPAV1@@Z @ 0x69C4C43F (-AddChildUnmappedElem@CXmlElement@@QAEJPAUIXmlReader@@PAPAV1@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?s_ReadName@CXmlEntity@@SGJPAUIXmlReader@@PAPAG@Z @ 0x69C519F9 (-s_ReadName@CXmlEntity@@SGJPAUIXmlReader@@PAPAG@Z.c)
 *     ?s_ReadPrefix@CXmlEntity@@SGJPAUIXmlReader@@PAPAG@Z @ 0x69C51A68 (-s_ReadPrefix@CXmlEntity@@SGJPAUIXmlReader@@PAPAG@Z.c)
 */

int __thiscall CUnmappedXmlElement::Init(CUnmappedXmlElement *this, struct IXmlReader *a2, enum XmlNodeType a3)
{
  int result; // eax
  struct IXmlReader *v4; // [esp+0h] [ebp-Ch]
  struct IXmlReader *v5; // [esp+0h] [ebp-Ch]
  unsigned __int16 **v6; // [esp+4h] [ebp-8h]
  unsigned __int16 **v7; // [esp+4h] [ebp-8h]

  *((_BYTE *)this + 24) = ((int (__thiscall *)(BOOL (__stdcall *)(IXmlReader *), struct IXmlReader *))a2->lpVtbl->IsEmptyElement)(
                            a2->lpVtbl->IsEmptyElement,
                            a2) != 0;
  result = CXmlEntity::s_ReadName(v4, v6);
  if ( result >= 0 )
    return CXmlEntity::s_ReadPrefix(v5, v7);
  return result;
}
