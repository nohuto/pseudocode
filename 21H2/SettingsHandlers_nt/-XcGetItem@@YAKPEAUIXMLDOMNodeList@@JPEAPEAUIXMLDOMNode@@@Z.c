/*
 * XREFs of ?XcGetItem@@YAKPEAUIXMLDOMNodeList@@JPEAPEAUIXMLDOMNode@@@Z @ 0x1801F53FC
 * Callers:
 *     _parseDataRoamingProviderListNode @ 0x1801EFFC0 (_parseDataRoamingProviderListNode.c)
 *     _parsePurposeGroupsNode @ 0x1801F01C0 (_parsePurposeGroupsNode.c)
 *     _parseSNSSAIs @ 0x1801F2CF0 (_parseSNSSAIs.c)
 *     _parseDNNSelections @ 0x1801F2E7C (_parseDNNSelections.c)
 *     ?_parseConnectionCapabilities@@YAKPEAUIXMLDOMNode@@PEAUWWAN_PROFILE@@HK@Z @ 0x1801F3860 (-_parseConnectionCapabilities@@YAKPEAUIXMLDOMNode@@PEAUWWAN_PROFILE@@HK@Z.c)
 *     ?_parseRouteSelectionDescriptors@@YAKPEAUIXMLDOMNode@@PEAUWWAN_PROFILE@@HK@Z @ 0x1801F3C60 (-_parseRouteSelectionDescriptors@@YAKPEAUIXMLDOMNode@@PEAUWWAN_PROFILE@@HK@Z.c)
 *     ?XcGetItemNodeTypedValue@@YAKPEAUIXMLDOMNodeList@@JPEAUtagVARIANT@@@Z @ 0x1801F54FC (-XcGetItemNodeTypedValue@@YAKPEAUIXMLDOMNodeList@@JPEAUtagVARIANT@@@Z.c)
 *     ?XwpParseSSIDConfigSSIDNodes@@YAKKV?$CComPtr@UIXMLDOMNodeList@@@ATL@@PEAPEAUDOT11_SSID_LIST@@KHPEAKPEAH@Z @ 0x1801F70E4 (-XwpParseSSIDConfigSSIDNodes@@YAKKV-$CComPtr@UIXMLDOMNodeList@@@ATL@@PEAPEAUDOT11_SSID_LIST@@KHP.c)
 *     ?XwpParseConnectivitySettings@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_MSM_CONNECTIVITY_SETTINGS@@@Z @ 0x1801F822C (-XwpParseConnectivitySettings@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_MSM_CONNECTIVITY_SETTINGS@@@Z.c)
 *     XwpParseAPSSIDConfig @ 0x1801F937C (XwpParseAPSSIDConfig.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall XcGetItem(struct IXMLDOMNodeList *a1, __int64 a2, struct IXMLDOMNode **a3)
{
  __int64 result; // rax
  int v4; // r8d

  result = ((__int64 (__fastcall *)(struct IXMLDOMNodeList *, __int64, struct IXMLDOMNode **))a1->get_item)(a1, a2, a3);
  v4 = result;
  if ( (result & 0x1FFF0000) == 0x70000 )
    result = (unsigned __int16)result;
  if ( v4 >= 0 )
    return 0LL;
  return result;
}
