/*
 * XREFs of ?_WriteEndElement@CUnmappedXmlElement@@IAEJPAUIXmlWriter@@@Z @ 0x69C50970
 * Callers:
 *     ?Write@CUnmappedXmlElement@@UAEJPAUIXmlWriter@@@Z @ 0x69C4EE80 (-Write@CUnmappedXmlElement@@UAEJPAUIXmlWriter@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall CUnmappedXmlElement::_WriteEndElement(CUnmappedXmlElement *this, struct IXmlWriter *a2)
{
  struct IXmlWriterVtbl *lpVtbl; // esi

  lpVtbl = a2->lpVtbl;
  if ( *((_BYTE *)this + 24) )
    return ((int (__thiscall *)(HRESULT (__stdcall *)(IXmlWriter *), struct IXmlWriter *))lpVtbl->WriteEndElement)(
             lpVtbl->WriteEndElement,
             a2);
  else
    return ((int (__thiscall *)(HRESULT (__stdcall *)(IXmlWriter *), struct IXmlWriter *))lpVtbl->WriteFullEndElement)(
             lpVtbl->WriteFullEndElement,
             a2);
}
