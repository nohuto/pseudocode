/*
 * XREFs of ?XcGetNodeXmlIndented@@YAKPEAUIXMLDOMNode@@PEAPEAG@Z @ 0x1801F5C94
 * Callers:
 *     WwanProfileGenerateXml @ 0x1801F2A14 (WwanProfileGenerateXml.c)
 * Callees:
 *     ?XcCreateXmlDoc@@YAKPEBGPEAUIXMLDOMSchemaCollection@@PEAPEAUIXMLDOMDocument2@@@Z @ 0x1801F4BA8 (-XcCreateXmlDoc@@YAKPEBGPEAUIXMLDOMSchemaCollection@@PEAPEAUIXMLDOMDocument2@@@Z.c)
 *     ?XcGetNodeXml@@YAKPEAUIXMLDOMNode@@PEAPEAG@Z @ 0x1801F5B8C (-XcGetNodeXml@@YAKPEAUIXMLDOMNode@@PEAPEAG@Z.c)
 *     ?XcGetLoadError@@YAKPEAUIXMLDOMDocument2@@@Z @ 0x1801F5DB8 (-XcGetLoadError@@YAKPEAUIXMLDOMDocument2@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall XcGetNodeXmlIndented(struct IXMLDOMNode *a1, char **a2)
{
  unsigned int XmlDoc; // edi
  struct IXMLDOMNode *v5; // rbx
  int v6; // eax
  int v7; // eax
  struct IXMLDOMNode *v9[5]; // [rsp+20h] [rbp-28h] BYREF
  __int16 v10; // [rsp+60h] [rbp+18h] BYREF
  BSTR bstrString; // [rsp+68h] [rbp+20h] BYREF

  v9[1] = (struct IXMLDOMNode *)-2LL;
  bstrString = 0LL;
  v9[0] = 0LL;
  XmlDoc = XcCreateXmlDoc(0LL, 0LL, (struct IXMLDOMDocument2 **)v9);
  v5 = v9[0];
  if ( !XmlDoc )
  {
    v6 = ((__int64 (__fastcall *)(struct IXMLDOMNode *, BSTR *))a1->get_xml)(a1, &bstrString);
    XmlDoc = v6;
    if ( (v6 & 0x1FFF0000) == 0x70000 )
      XmlDoc = (unsigned __int16)v6;
    if ( v6 >= 0 )
      XmlDoc = 0;
    if ( !XmlDoc )
    {
      v7 = ((__int64 (__fastcall *)(struct IXMLDOMNode *, BSTR, __int16 *))v5->__vftable[1].hasChildNodes)(
             v5,
             bstrString,
             &v10);
      XmlDoc = v7;
      if ( (v7 & 0x1FFF0000) == 0x70000 )
        XmlDoc = (unsigned __int16)v7;
      if ( v7 >= 0 )
        XmlDoc = 0;
      if ( !XmlDoc && (v10 == -1 || (XmlDoc = XcGetLoadError((struct IXMLDOMDocument2 *)v5)) == 0) )
        XmlDoc = XcGetNodeXml(v5, a2);
    }
  }
  if ( v5 )
    ((void (__fastcall *)(struct IXMLDOMNode *))v5->Release)(v5);
  SysFreeString(bstrString);
  return XmlDoc;
}
