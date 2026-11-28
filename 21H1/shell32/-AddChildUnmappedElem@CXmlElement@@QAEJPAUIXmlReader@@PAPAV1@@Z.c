/*
 * XREFs of ?AddChildUnmappedElem@CXmlElement@@QAEJPAUIXmlReader@@PAPAV1@@Z @ 0x69C4C43F
 * Callers:
 *     ?_CreateUnmappedElement@CXPContext@@IAEJPBUXMLPROP_ITEM@@PAUIXmlReader@@IH@Z @ 0x69C4F291 (-_CreateUnmappedElement@CXPContext@@IAEJPBUXMLPROP_ITEM@@PAUIXmlReader@@IH@Z.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CXmlElement@@QAE@XZ @ 0x69C4BD05 (--0CXmlElement@@QAE@XZ.c)
 *     ??_ECUnmappedXmlElement@@UAEPAXI@Z @ 0x69C4C140 (--_ECUnmappedXmlElement@@UAEPAXI@Z.c)
 *     ?AddChild@CXmlElement@@QAEJPAVCXmlEntity@@@Z @ 0x69C4C353 (-AddChild@CXmlElement@@QAEJPAVCXmlEntity@@@Z.c)
 *     ?Init@CUnmappedXmlElement@@UAEJPAUIXmlReader@@W4XmlNodeType@@@Z @ 0x69C4D890 (-Init@CUnmappedXmlElement@@UAEJPAUIXmlReader@@W4XmlNodeType@@@Z.c)
 *     ?SetComments@CXmlElement@@QAEJPAV1@@Z @ 0x69C4E9A8 (-SetComments@CXmlElement@@QAEJPAV1@@Z.c)
 */

int __thiscall CXmlElement::AddChildUnmappedElem(CXmlElement *this, struct IXmlReader *a2, struct CXmlElement **a3)
{
  CXmlElement *v4; // eax
  CXmlElement *v5; // esi
  int v6; // edi

  v4 = (CXmlElement *)operator new(0x1Cu);
  v5 = v4;
  if ( v4 )
  {
    CXmlElement::CXmlElement(v4);
    *((_DWORD *)v5 + 4) = 0;
    *((_DWORD *)v5 + 5) = 0;
    *(_DWORD *)v5 = &CUnmappedXmlElement::`vftable';
  }
  else
  {
    v5 = 0;
  }
  if ( v5 )
  {
    v6 = CUnmappedXmlElement::Init(v5, a2, XmlNodeType_Element);
    if ( v6 < 0 || (v6 = CXmlElement::AddChild((HDPA *)this, v5), v6 < 0) )
    {
      CUnmappedXmlElement::`vector deleting destructor'(v5, 1);
      v5 = 0;
    }
    else
    {
      CXmlElement::SetComments(v5, this);
    }
  }
  else
  {
    v6 = -2147024882;
  }
  if ( a3 )
    *a3 = v5;
  return v6;
}
