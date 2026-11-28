/*
 * XREFs of ?WriteHeaderComments@CXmlElement@@QAEJPAUIXmlWriter@@@Z @ 0x69C4EFF2
 * Callers:
 *     ?Write@CUnmappedXmlElement@@UAEJPAUIXmlWriter@@@Z @ 0x69C4EE80 (-Write@CUnmappedXmlElement@@UAEJPAUIXmlWriter@@@Z.c)
 *     ?_WritePendingElement@PropsToXmlEngine@@IAEJPAVCXPContext@@@Z @ 0x69C50B68 (-_WritePendingElement@PropsToXmlEngine@@IAEJPAVCXPContext@@@Z.c)
 * Callees:
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     ?Write@CUnmappedXmlString@@UAEJPAUIXmlWriter@@@Z @ 0x69C4EF40 (-Write@CUnmappedXmlString@@UAEJPAUIXmlWriter@@@Z.c)
 */

int __thiscall CXmlElement::WriteHeaderComments(CXmlElement *this, struct IXmlWriter *a2)
{
  int result; // eax
  int *v4; // esi
  int v5; // esi
  int i; // edi
  CUnmappedXmlString *Ptr; // eax
  INT_PTR v8; // [esp-4h] [ebp-10h]

  result = 0;
  v4 = (int *)*((_DWORD *)this + 1);
  if ( v4 )
    v5 = *v4;
  else
    v5 = 0;
  for ( i = 0; i < v5; ++i )
  {
    if ( result < 0 )
      break;
    LODWORD(v8) = i;
    Ptr = (CUnmappedXmlString *)g_pfn_DPA_GetPtr(*((HDPA *)this + 1), v8);
    result = CUnmappedXmlString::Write(Ptr, a2);
  }
  return result;
}
