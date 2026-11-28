/*
 * XREFs of _parseProviderNode @ 0x1801EE860
 * Callers:
 *     _parseDataRoamingProviderListNode @ 0x1801EE920 (_parseDataRoamingProviderListNode.c)
 * Callees:
 *     ?XcGetNodeStringValue@@YAKPEAUIXMLDOMNode@@PEBGPEAG_KH1PEAH@Z @ 0x1801F41F4 (-XcGetNodeStringValue@@YAKPEAUIXMLDOMNode@@PEBGPEAG_KH1PEAH@Z.c)
 */

unsigned int __fastcall parseProviderNode(struct IXMLDOMNode *a1, unsigned __int16 *a2, unsigned int a3)
{
  const unsigned __int16 *v4; // rdx
  unsigned int result; // eax
  const unsigned __int16 *v8; // rdx

  v4 = L"MBNProfile:ProviderID";
  if ( a3 == 2 )
    v4 = L"MBNProfileV4:ProviderID";
  if ( a3 >= 3 )
    v4 = L"MBNProfileV9:ProviderID";
  result = XcGetNodeStringValue(a1, v4, a2, 7uLL, 0, 0LL, 0LL);
  if ( !result )
  {
    v8 = L"MBNProfile:ProviderName";
    if ( a3 == 2 )
      v8 = L"MBNProfileV4:ProviderName";
    if ( a3 >= 3 )
      v8 = L"MBNProfileV9:ProviderName";
    return XcGetNodeStringValue(a1, v8, a2 + 7, 0x15uLL, 0, 0LL, 0LL);
  }
  return result;
}
