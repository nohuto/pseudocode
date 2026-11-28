/*
 * XREFs of ?XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z @ 0x1801F3D98
 * Callers:
 *     _getOptNodeStringValue @ 0x1801EE0FC (_getOptNodeStringValue.c)
 *     ?_parseNode@@YAKPEAUIXMLDOMNode@@PEBGHP6AK0PEAXHK@ZPEAUWWAN_PROFILE@@HK@Z @ 0x1801EE2AC (-_parseNode@@YAKPEAUIXMLDOMNode@@PEBGHP6AK0PEAXHK@ZPEAUWWAN_PROFILE@@HK@Z.c)
 *     _parseUserLogonCredNode @ 0x1801EE340 (_parseUserLogonCredNode.c)
 *     _parseRootNode @ 0x1801EEFD0 (_parseRootNode.c)
 *     ?_parseRSDNode@@YAKPEAUIXMLDOMNode@@PEAUROUTE_SELECTION_DESCRIPTOR@@K@Z @ 0x1801F1998 (-_parseRSDNode@@YAKPEAUIXMLDOMNode@@PEAUROUTE_SELECTION_DESCRIPTOR@@K@Z.c)
 *     ?XcGetNodeTypedValue@@YAKPEAUIXMLDOMNode@@PEBGPEAUtagVARIANT@@@Z @ 0x1801F3EFC (-XcGetNodeTypedValue@@YAKPEAUIXMLDOMNode@@PEBGPEAUtagVARIANT@@@Z.c)
 *     WpParseProfileXmlDoc @ 0x1801F53D0 (WpParseProfileXmlDoc.c)
 *     ?XwpParseSSIDConfigSSIDNodes@@YAKKV?$CComPtr@UIXMLDOMNodeList@@@ATL@@PEAPEAUDOT11_SSID_LIST@@KHPEAKPEAH@Z @ 0x1801F5A44 (-XwpParseSSIDConfigSSIDNodes@@YAKKV-$CComPtr@UIXMLDOMNodeList@@@ATL@@PEAPEAUDOT11_SSID_LIST@@KHP.c)
 *     ?XwpParseRandomMACConfig@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_AC_PROFILE@@@Z @ 0x1801F5DBC (-XwpParseRandomMACConfig@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_AC_PROFILE@@@Z.c)
 *     ?XwpParseConnectivitySettings@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_MSM_CONNECTIVITY_SETTINGS@@@Z @ 0x1801F6B8C (-XwpParseConnectivitySettings@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_MSM_CONNECTIVITY_SETTINGS@@@Z.c)
 *     ?XwpParseSharedKey@@YAKPEAUIXMLDOMNode@@PEAUDOT11_MSMSEC_CONNECTION_PROFILE@@PEAK@Z @ 0x1801F6D00 (-XwpParseSharedKey@@YAKPEAUIXMLDOMNode@@PEAUDOT11_MSMSEC_CONNECTION_PROFILE@@PEAK@Z.c)
 *     ?XwpParseAuthEncryptionPair@@YAKPEAUIXMLDOMNode@@PEAUDOT11_MSMSEC_CONNECTION_PROFILE@@PEAK@Z @ 0x1801F7018 (-XwpParseAuthEncryptionPair@@YAKPEAUIXMLDOMNode@@PEAUDOT11_MSMSEC_CONNECTION_PROFILE@@PEAK@Z.c)
 *     ?XwpParseSecuritySettings@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_MSM_SECURITY_SETTINGS@@PEAK@Z @ 0x1801F72B4 (-XwpParseSecuritySettings@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_MSM_SECURITY_SETTINGS@@PEAK@Z.c)
 *     ?XwpParseIHVSettings@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_MSM_PROFILE@@@Z @ 0x1801F75C0 (-XwpParseIHVSettings@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_MSM_PROFILE@@@Z.c)
 *     XwpParseAPSSIDNode @ 0x1801F7E94 (XwpParseAPSSIDNode.c)
 *     XwpParseAPMSMSettings @ 0x1801F815C (XwpParseAPMSMSettings.c)
 *     XwpParseAPConnectivitySettings @ 0x1801F8264 (XwpParseAPConnectivitySettings.c)
 *     XwpParseAPSecuritySettings @ 0x1801F8474 (XwpParseAPSecuritySettings.c)
 *     ?XopParseEapConfig@@YAKPEAUIXMLDOMNode@@PEAPEAU_ONEX_CONNECTION_PROFILE@@PEAK@Z @ 0x180223F10 (-XopParseEapConfig@@YAKPEAUIXMLDOMNode@@PEAPEAU_ONEX_CONNECTION_PROFILE@@PEAK@Z.c)
 *     ?XopParseSingleSignOn@@YAKPEAUIXMLDOMNode@@PEAU_ONEX_CONNECTION_PROFILE@@PEAK@Z @ 0x180224248 (-XopParseSingleSignOn@@YAKPEAUIXMLDOMNode@@PEAU_ONEX_CONNECTION_PROFILE@@PEAK@Z.c)
 *     ?XoParseOnexProfile@@YAKPEAUIXMLDOMNode@@PEAPEAU_ONEX_CONNECTION_PROFILE@@PEAK@Z @ 0x180224434 (-XoParseOnexProfile@@YAKPEAUIXMLDOMNode@@PEAPEAU_ONEX_CONNECTION_PROFILE@@PEAK@Z.c)
 * Callees:
 *     ?XcGetNodes@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAUIXMLDOMNodeList@@PEAJ@Z @ 0x1801F3C0C (-XcGetNodes@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAUIXMLDOMNodeList@@PEAJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall XcGetSingleNode(struct IXMLDOMNode *a1, const OLECHAR *a2, struct IXMLDOMNode **a3)
{
  unsigned int Nodes; // edi
  struct IXMLDOMNodeList *v5; // rbx
  int v6; // eax
  struct IXMLDOMNodeList *v8[3]; // [rsp+20h] [rbp-18h] BYREF
  int v9; // [rsp+58h] [rbp+20h] BYREF

  v8[1] = (struct IXMLDOMNodeList *)-2LL;
  v8[0] = 0LL;
  v9 = 0;
  Nodes = XcGetNodes(a1, a2, v8, &v9);
  v5 = v8[0];
  if ( !Nodes )
  {
    if ( v9 > 0 )
    {
      if ( v9 <= 1 )
      {
        v6 = ((__int64 (__fastcall *)(struct IXMLDOMNodeList *, _QWORD, struct IXMLDOMNode **))v8[0]->get_item)(
               v8[0],
               0LL,
               a3);
        Nodes = v6;
        if ( (v6 & 0x1FFF0000) == 0x70000 )
          Nodes = (unsigned __int16)v6;
        if ( v6 >= 0 )
          Nodes = 0;
      }
      else
      {
        Nodes = 1206;
      }
    }
    else
    {
      Nodes = 1168;
    }
  }
  if ( v5 )
    ((void (__fastcall *)(struct IXMLDOMNodeList *))v5->Release)(v5);
  return Nodes;
}
