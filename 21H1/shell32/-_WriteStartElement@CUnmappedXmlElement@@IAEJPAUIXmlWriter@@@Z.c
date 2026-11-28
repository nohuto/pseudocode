/*
 * XREFs of ?_WriteStartElement@CUnmappedXmlElement@@IAEJPAUIXmlWriter@@@Z @ 0x69C50EB8
 * Callers:
 *     ?Write@CUnmappedXmlElement@@UAEJPAUIXmlWriter@@@Z @ 0x69C4EE80 (-Write@CUnmappedXmlElement@@UAEJPAUIXmlWriter@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetNamespaceUriFromAttribute@CXmlElement@@QAEPBGPBG@Z @ 0x69C4CCC4 (-GetNamespaceUriFromAttribute@CXmlElement@@QAEPBGPBG@Z.c)
 */

int __thiscall CUnmappedXmlElement::_WriteStartElement(unsigned __int16 **this, struct IXmlWriter *a2)
{
  const unsigned __int16 *NamespaceUriFromAttribute; // eax
  unsigned __int16 *v4; // ecx

  NamespaceUriFromAttribute = CXmlElement::GetNamespaceUriFromAttribute((CXmlElement *)this, this[4]);
  if ( NamespaceUriFromAttribute )
    v4 = this[4];
  else
    v4 = 0;
  return ((int (__thiscall *)(HRESULT (__stdcall *)(IXmlWriter *, LPCWSTR, LPCWSTR, LPCWSTR), struct IXmlWriter *, unsigned __int16 *, unsigned __int16 *, const unsigned __int16 *))a2->lpVtbl->WriteStartElement)(
           a2->lpVtbl->WriteStartElement,
           a2,
           v4,
           this[5],
           NamespaceUriFromAttribute);
}
