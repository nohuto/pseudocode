/*
 * XREFs of ?AddChildMappedElem@CXmlElement@@QAEJPBUXMLPROP_ITEM@@PAPAV1@@Z @ 0x69C4C3C4
 * Callers:
 *     ?_CreateUnmappedElement@CXPContext@@IAEJPBUXMLPROP_ITEM@@PAUIXmlReader@@IH@Z @ 0x69C4F291 (-_CreateUnmappedElement@CXPContext@@IAEJPBUXMLPROP_ITEM@@PAUIXmlReader@@IH@Z.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CXmlElement@@QAE@XZ @ 0x69C4BD05 (--0CXmlElement@@QAE@XZ.c)
 *     ??_ECMappedXmlElement@@UAEPAXI@Z @ 0x69C4BFB0 (--_ECMappedXmlElement@@UAEPAXI@Z.c)
 *     ?AddChild@CXmlElement@@QAEJPAVCXmlEntity@@@Z @ 0x69C4C353 (-AddChild@CXmlElement@@QAEJPAVCXmlEntity@@@Z.c)
 *     ?SetComments@CXmlElement@@QAEJPAV1@@Z @ 0x69C4E9A8 (-SetComments@CXmlElement@@QAEJPAV1@@Z.c)
 */

int __thiscall CXmlElement::AddChildMappedElem(HDPA *this, const struct XMLPROP_ITEM *a2, struct CXmlElement **a3)
{
  CXmlElement *v4; // eax
  struct CXmlEntity *v5; // esi
  int v6; // edi

  v4 = (CXmlElement *)operator new(0x1Cu);
  v5 = v4;
  if ( v4 )
  {
    CXmlElement::CXmlElement(v4);
    *((_DWORD *)v5 + 5) = 0;
    *(_DWORD *)v5 = &CMappedXmlElement::`vftable';
    *((_DWORD *)v5 + 4) = a2;
  }
  else
  {
    v5 = 0;
  }
  if ( v5 )
  {
    v6 = CXmlElement::AddChild(this, v5);
    if ( v6 < 0 )
    {
      CMappedXmlElement::`vector deleting destructor'(v5, 1);
      v5 = 0;
    }
    else
    {
      CXmlElement::SetComments(v5, (struct CXmlElement *)this);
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
