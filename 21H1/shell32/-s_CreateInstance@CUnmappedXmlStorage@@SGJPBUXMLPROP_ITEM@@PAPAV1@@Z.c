/*
 * XREFs of ?s_CreateInstance@CUnmappedXmlStorage@@SGJPBUXMLPROP_ITEM@@PAPAV1@@Z @ 0x69C51350
 * Callers:
 *     ?_CreateUnmappedElement@CXPContext@@IAEJPBUXMLPROP_ITEM@@PAUIXmlReader@@IH@Z @ 0x69C4F291 (-_CreateUnmappedElement@CXPContext@@IAEJPBUXMLPROP_ITEM@@PAUIXmlReader@@IH@Z.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CXmlElement@@QAE@XZ @ 0x69C4BD05 (--0CXmlElement@@QAE@XZ.c)
 *     ??_ECMappedXmlElement@@UAEPAXI@Z @ 0x69C4BFB0 (--_ECMappedXmlElement@@UAEPAXI@Z.c)
 */

int __fastcall CUnmappedXmlStorage::s_CreateInstance(int a1, _DWORD *a2)
{
  int v3; // esi
  CXmlElement *v4; // eax
  CXmlElement *v5; // edi
  _DWORD *v6; // eax

  v3 = 0;
  *a2 = 0;
  v4 = (CXmlElement *)operator new(0x1Cu);
  v5 = v4;
  if ( v4 )
  {
    CXmlElement::CXmlElement(v4);
    *(_DWORD *)v5 = &CMappedXmlElement::`vftable';
    *((_DWORD *)v5 + 4) = a1;
    *((_DWORD *)v5 + 5) = 0;
  }
  else
  {
    v5 = 0;
  }
  if ( !v5 )
    return -2147024882;
  v6 = operator new(0x10u);
  if ( v6 )
  {
    *v6 = &CUnmappedXmlStorage::`vftable';
    v6[1] = 1;
    v6[3] = 0;
    v6[2] = 0;
  }
  else
  {
    v6 = 0;
  }
  if ( v6 )
  {
    v6[2] = v5;
    *a2 = v6;
  }
  else
  {
    v3 = -2147024882;
    CMappedXmlElement::`vector deleting destructor'(v5, 1);
  }
  return v3;
}
