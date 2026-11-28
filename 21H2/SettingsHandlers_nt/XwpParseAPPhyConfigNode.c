/*
 * XREFs of XwpParseAPPhyConfigNode @ 0x1801F9A48
 * Callers:
 *     XwpParseAPConnectivitySettings @ 0x1801F9904 (XwpParseAPConnectivitySettings.c)
 * Callees:
 *     ?XcGetNodeDWORDValue@@YAKPEAUIXMLDOMNode@@PEBGPEAKKKHKPEAH@Z @ 0x1801F5688 (-XcGetNodeDWORDValue@@YAKPEAUIXMLDOMNode@@PEBGPEAKKKHKPEAH@Z.c)
 *     ?XcGetNodeEnumValue@@YAKPEAUIXMLDOMNode@@PEBGPEBU_XC_STRING_VALUE_MAPPING@@KPEAKHKPEAH@Z @ 0x1801F5788 (-XcGetNodeEnumValue@@YAKPEAUIXMLDOMNode@@PEBGPEBU_XC_STRING_VALUE_MAPPING@@KPEAKHKPEAH@Z.c)
 */

__int64 __fastcall XwpParseAPPhyConfigNode(struct IXMLDOMNode *a1, _DWORD *a2, _DWORD *a3, unsigned int *a4)
{
  unsigned int NodeEnumValue; // ecx
  unsigned int v10[10]; // [rsp+40h] [rbp-28h] BYREF
  unsigned int v11; // [rsp+80h] [rbp+18h] BYREF
  int v12; // [rsp+88h] [rbp+20h] BYREF

  *a3 = 0;
  *a4 = 0;
  NodeEnumValue = XcGetNodeEnumValue(
                    a1,
                    (const OLECHAR *)L"WLANAPProfile:phyType",
                    (LPCWSTR *)&off_18027E540,
                    7u,
                    &v11,
                    0,
                    0,
                    0LL);
  if ( !NodeEnumValue )
  {
    NodeEnumValue = XcGetNodeDWORDValue(
                      a1,
                      (const OLECHAR *)L"WLANAPProfile:preferredChannel",
                      v10,
                      0,
                      0xFFFFFFFF,
                      1,
                      0,
                      &v12);
    if ( !NodeEnumValue )
    {
      *a2 = v11;
      if ( v12 )
      {
        *a4 = v10[0];
        *a3 = 1;
      }
      else
      {
        *a3 = 0;
      }
    }
  }
  return NodeEnumValue;
}
