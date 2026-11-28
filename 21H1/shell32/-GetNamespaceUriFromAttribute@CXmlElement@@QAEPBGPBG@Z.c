/*
 * XREFs of ?GetNamespaceUriFromAttribute@CXmlElement@@QAEPBGPBG@Z @ 0x69C4CCC4
 * Callers:
 *     ?_WriteItemStartElement@PropsToXmlEngine@@IAEJPAVCXPContext@@PBG1@Z @ 0x69C509A1 (-_WriteItemStartElement@PropsToXmlEngine@@IAEJPAVCXPContext@@PBG1@Z.c)
 *     ?_WriteStartElement@CUnmappedXmlElement@@IAEJPAUIXmlWriter@@@Z @ 0x69C50EB8 (-_WriteStartElement@CUnmappedXmlElement@@IAEJPAUIXmlWriter@@@Z.c)
 * Callees:
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     ?IsNamespaceUri@CUnmappedXmlAttrib@@QBE_NPBG@Z @ 0x69C4DCB4 (-IsNamespaceUri@CUnmappedXmlAttrib@@QBE_NPBG@Z.c)
 */

const unsigned __int16 *__thiscall CXmlElement::GetNamespaceUriFromAttribute(CXmlElement *this, unsigned __int16 *a2)
{
  CXmlElement *v2; // eax
  int v3; // esi
  int i; // edi
  struct _DPA *v5; // eax
  int v6; // ecx
  CUnmappedXmlAttrib *Ptr; // ebx
  INT_PTR v9; // [esp-4h] [ebp-14h]

  v2 = this;
  v3 = 0;
  for ( i = 0; ; ++i )
  {
    v5 = (struct _DPA *)*((_DWORD *)v2 + 2);
    v6 = v5 ? *(_DWORD *)v5 : 0;
    if ( i >= v6 )
      break;
    LODWORD(v9) = i;
    Ptr = (CUnmappedXmlAttrib *)g_pfn_DPA_GetPtr(v5, v9);
    if ( CUnmappedXmlAttrib::IsNamespaceUri(Ptr, a2) )
      return (const unsigned __int16 *)*((_DWORD *)Ptr + 3);
    v2 = this;
  }
  return (const unsigned __int16 *)v3;
}
