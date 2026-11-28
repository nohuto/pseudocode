/*
 * XREFs of ?XcGetNodeStringValue@@YAKPEAUIXMLDOMNode@@PEBGPEAG_KH1PEAH@Z @ 0x1801F41F4
 * Callers:
 *     _getOptNodeStringValue @ 0x1801EE0FC (_getOptNodeStringValue.c)
 *     _parseUserLogonCredNode @ 0x1801EE340 (_parseUserLogonCredNode.c)
 *     _parseProviderNode @ 0x1801EE860 (_parseProviderNode.c)
 *     _parsePurposeGroupsNode @ 0x1801EEB20 (_parsePurposeGroupsNode.c)
 *     _parseProfileConditionsNode @ 0x1801EECA0 (_parseProfileConditionsNode.c)
 *     _parseMmsConfigurationNode @ 0x1801EEE90 (_parseMmsConfigurationNode.c)
 *     _parseRootNode @ 0x1801EEFD0 (_parseRootNode.c)
 *     _parseDNNSelections @ 0x1801F17DC (_parseDNNSelections.c)
 *     _parseIPDescriptor @ 0x1801F1C90 (_parseIPDescriptor.c)
 *     ?_parseConnectionCapabilities@@YAKPEAUIXMLDOMNode@@PEAUWWAN_PROFILE@@HK@Z @ 0x1801F21C0 (-_parseConnectionCapabilities@@YAKPEAUIXMLDOMNode@@PEAUWWAN_PROFILE@@HK@Z.c)
 *     ?_parseTrafficDescriptor@@YAKPEAUIXMLDOMNode@@PEAUWWAN_PROFILE@@HK@Z @ 0x1801F2360 (-_parseTrafficDescriptor@@YAKPEAUIXMLDOMNode@@PEAUWWAN_PROFILE@@HK@Z.c)
 *     ?XwParseWlanProfile@@YAKPEAUIXMLDOMNode@@PEAU_PM_PROFILE@@PEAK@Z @ 0x1801F78CC (-XwParseWlanProfile@@YAKPEAUIXMLDOMNode@@PEAU_PM_PROFILE@@PEAK@Z.c)
 *     ?XwParseWlanAPProfile@@YAKPEAUIXMLDOMNode@@PEAU_PM_PROFILE@@PEAK@Z @ 0x1801F7B24 (-XwParseWlanAPProfile@@YAKPEAUIXMLDOMNode@@PEAU_PM_PROFILE@@PEAK@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180013DDC (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?XcGetNodeTypedValue@@YAKPEAUIXMLDOMNode@@PEBGPEAUtagVARIANT@@@Z @ 0x1801F3EFC (-XcGetNodeTypedValue@@YAKPEAUIXMLDOMNode@@PEBGPEAUtagVARIANT@@@Z.c)
 */

__int64 __fastcall XcGetNodeStringValue(
        struct IXMLDOMNode *a1,
        const OLECHAR *a2,
        char *a3,
        unsigned __int64 a4,
        int a5,
        unsigned __int16 *a6,
        int *a7)
{
  unsigned int NodeTypedValue; // ebx
  int v12; // eax
  unsigned __int64 v13; // rax
  int v14; // eax
  VARIANTARG pvarg; // [rsp+20h] [rbp-28h] BYREF

  VariantInit(&pvarg);
  NodeTypedValue = XcGetNodeTypedValue(a1, a2, &pvarg);
  if ( NodeTypedValue != 1168 )
  {
LABEL_13:
    if ( !NodeTypedValue )
    {
      v13 = -1LL;
      do
        ++v13;
      while ( *(_WORD *)(pvarg.llVal + 2 * v13) );
      if ( v13 >= a4 )
      {
        NodeTypedValue = 1206;
      }
      else
      {
        v14 = StringCchCopyW(a3, a4, pvarg.pcVal);
        NodeTypedValue = v14;
        if ( (v14 & 0x1FFF0000) == 0x70000 )
          NodeTypedValue = (unsigned __int16)v14;
        if ( v14 >= 0 )
          NodeTypedValue = 0;
        if ( !NodeTypedValue && a7 )
          *a7 = 1;
      }
    }
    goto LABEL_25;
  }
  if ( !a5 )
  {
    NodeTypedValue = 1206;
    goto LABEL_13;
  }
  if ( !a6 )
  {
    *(_WORD *)a3 = 0;
    NodeTypedValue = 0;
LABEL_10:
    if ( a7 )
      *a7 = 0;
    goto LABEL_25;
  }
  v12 = StringCchCopyW(a3, a4, (char *)a6);
  NodeTypedValue = v12;
  if ( (v12 & 0x1FFF0000) == 0x70000 )
    NodeTypedValue = (unsigned __int16)v12;
  if ( v12 >= 0 )
    NodeTypedValue = 0;
  if ( !NodeTypedValue )
    goto LABEL_10;
LABEL_25:
  VariantClear(&pvarg);
  return NodeTypedValue;
}
