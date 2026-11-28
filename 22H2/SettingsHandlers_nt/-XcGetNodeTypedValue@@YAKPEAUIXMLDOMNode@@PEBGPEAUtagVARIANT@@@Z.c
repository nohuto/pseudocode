/*
 * XREFs of ?XcGetNodeTypedValue@@YAKPEAUIXMLDOMNode@@PEBGPEAUtagVARIANT@@@Z @ 0x1801F3EFC
 * Callers:
 *     ?XcGetNodeDWORDValue@@YAKPEAUIXMLDOMNode@@PEBGPEAKKKHKPEAH@Z @ 0x1801F3FE8 (-XcGetNodeDWORDValue@@YAKPEAUIXMLDOMNode@@PEBGPEAKKKHKPEAH@Z.c)
 *     ?XcGetNodeEnumValue@@YAKPEAUIXMLDOMNode@@PEBGPEBU_XC_STRING_VALUE_MAPPING@@KPEAKHKPEAH@Z @ 0x1801F40E8 (-XcGetNodeEnumValue@@YAKPEAUIXMLDOMNode@@PEBGPEBU_XC_STRING_VALUE_MAPPING@@KPEAKHKPEAH@Z.c)
 *     ?XcGetNodeStringValue@@YAKPEAUIXMLDOMNode@@PEBGPEAG_KH1PEAH@Z @ 0x1801F41F4 (-XcGetNodeStringValue@@YAKPEAUIXMLDOMNode@@PEBGPEAG_KH1PEAH@Z.c)
 *     ?XcGetNodeHexBinaryValue@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAEPEAK@Z @ 0x1801F4328 (-XcGetNodeHexBinaryValue@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAEPEAK@Z.c)
 *     ?XwpParseSSIDConfigSSIDNodes@@YAKKV?$CComPtr@UIXMLDOMNodeList@@@ATL@@PEAPEAUDOT11_SSID_LIST@@KHPEAKPEAH@Z @ 0x1801F5A44 (-XwpParseSSIDConfigSSIDNodes@@YAKKV-$CComPtr@UIXMLDOMNodeList@@@ATL@@PEAPEAUDOT11_SSID_LIST@@KHP.c)
 *     ?XwpParseHotspot2Config@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_AC_PROFILE@@@Z @ 0x1801F6450 (-XwpParseHotspot2Config@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_AC_PROFILE@@@Z.c)
 *     ?XwpParseSharedKey@@YAKPEAUIXMLDOMNode@@PEAUDOT11_MSMSEC_CONNECTION_PROFILE@@PEAK@Z @ 0x1801F6D00 (-XwpParseSharedKey@@YAKPEAUIXMLDOMNode@@PEAUDOT11_MSMSEC_CONNECTION_PROFILE@@PEAK@Z.c)
 *     ?XwpParseAuthEncryptionPair@@YAKPEAUIXMLDOMNode@@PEAUDOT11_MSMSEC_CONNECTION_PROFILE@@PEAK@Z @ 0x1801F7018 (-XwpParseAuthEncryptionPair@@YAKPEAUIXMLDOMNode@@PEAUDOT11_MSMSEC_CONNECTION_PROFILE@@PEAK@Z.c)
 *     XwpParseAPNameSSIDNode @ 0x1801F8050 (XwpParseAPNameSSIDNode.c)
 *     XwpParseAPAuthEncryptionPair @ 0x1801F85E8 (XwpParseAPAuthEncryptionPair.c)
 *     XwpParseAPSharedKey @ 0x1801F8760 (XwpParseAPSharedKey.c)
 * Callees:
 *     ?XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z @ 0x1801F3D98 (-XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall XcGetNodeTypedValue(struct IXMLDOMNode *a1, const OLECHAR *a2, struct tagVARIANT *a3)
{
  unsigned int SingleNode; // ebx
  struct IXMLDOMNode *v6; // rcx
  int v7; // edx
  struct IXMLDOMNode *v9; // [rsp+48h] [rbp+10h] BYREF

  SingleNode = 0;
  v6 = 0LL;
  v9 = 0LL;
  if ( a2 )
  {
    SingleNode = XcGetSingleNode(a1, a2, &v9);
    if ( SingleNode )
      goto LABEL_14;
    v6 = v9;
  }
  else if ( a1 )
  {
    ((void (__fastcall *)(struct IXMLDOMNode *))a1->AddRef)(a1);
    if ( v9 )
      ((void (__fastcall *)(struct IXMLDOMNode *))v9->Release)(v9);
    v6 = a1;
    v9 = a1;
  }
  v7 = ((__int64 (__fastcall *)(struct IXMLDOMNode *, struct tagVARIANT *))v6->get_nodeTypedValue)(v6, a3);
  if ( v7 < 0 )
  {
    SingleNode = v7;
    if ( (v7 & 0x1FFF0000) == 0x70000 )
      SingleNode = (unsigned __int16)v7;
  }
  else if ( a3->vt != 8 || !a3->llVal )
  {
    SingleNode = 1168;
  }
LABEL_14:
  if ( v9 )
    ((void (__fastcall *)(struct IXMLDOMNode *))v9->Release)(v9);
  return SingleNode;
}
