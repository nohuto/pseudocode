/*
 * XREFs of ?XcAddChildElementEnum@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG2KPEBU_XC_STRING_VALUE_MAPPING@@KPEAPEAU2@@Z @ 0x1801F6528
 * Callers:
 *     _generateUserLogonCredNode @ 0x1801F1314 (_generateUserLogonCredNode.c)
 *     ?_generateContextNode@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEAUWWAN_CONTEXT_INFO@@K@Z @ 0x1801F16C8 (-_generateContextNode@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEAUWWAN_CONTEXT_INFO@@K@Z.c)
 *     _generateProfileConditionsNode @ 0x1801F1B74 (_generateProfileConditionsNode.c)
 *     _generateRootNode @ 0x1801F204C (_generateRootNode.c)
 *     ?_generateTrafficDescriptorNode@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEAUTRAFFIC_DESCRIPTOR@@K@Z @ 0x1801F42C8 (-_generateTrafficDescriptorNode@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEAUTRAFFIC_DESCRIPTO.c)
 *     ?_generateRSDNode@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEAUROUTE_SELECTION_DESCRIPTOR@@K@Z @ 0x1801F4640 (-_generateRSDNode@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEAUROUTE_SELECTION_DESCRIPTOR@@K@Z.c)
 * Callees:
 *     ?XcAddChildElement@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG22PEAPEAU2@@Z @ 0x1801F60BC (-XcAddChildElement@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG22PEAPEAU2@@Z.c)
 */

__int64 __fastcall XcAddChildElementEnum(
        struct IXMLDOMDocument2 *a1,
        struct IXMLDOMNode *a2,
        OLECHAR *psz,
        OLECHAR *a4,
        unsigned int a5,
        const struct _XC_STRING_VALUE_MAPPING *a6,
        unsigned int a7)
{
  OLECHAR *v7; // rbx
  __int64 v8; // rax
  unsigned int v13; // edi
  _DWORD *v14; // r10
  const OLECHAR *v15; // rdi
  BSTR v16; // rdi

  v7 = 0LL;
  v8 = 0LL;
  v13 = 1206;
  if ( a7 )
  {
    v14 = (_DWORD *)((char *)a6 + 8);
    while ( *v14 != a5 )
    {
      v8 = (unsigned int)(v8 + 1);
      v14 += 4;
      if ( (unsigned int)v8 >= a7 )
        goto LABEL_10;
    }
    v15 = (const OLECHAR *)*((_QWORD *)a6 + 2 * v8);
    SysFreeString(0LL);
    v16 = SysAllocString(v15);
    if ( v16 )
    {
      SysFreeString(0LL);
      v7 = v16;
    }
    v13 = v7 == 0LL ? 0xE : 0;
    if ( v7 )
      v13 = XcAddChildElement(a1, a2, psz, a4, v7, 0LL);
  }
LABEL_10:
  SysFreeString(v7);
  return v13;
}
