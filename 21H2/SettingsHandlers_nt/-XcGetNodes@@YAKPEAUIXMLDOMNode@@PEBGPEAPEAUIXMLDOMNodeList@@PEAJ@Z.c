/*
 * XREFs of ?XcGetNodes@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAUIXMLDOMNodeList@@PEAJ@Z @ 0x1801F52AC
 * Callers:
 *     _parseDataRoamingProviderListNode @ 0x1801EFFC0 (_parseDataRoamingProviderListNode.c)
 *     _parsePurposeGroupsNode @ 0x1801F01C0 (_parsePurposeGroupsNode.c)
 *     _parseSNSSAIs @ 0x1801F2CF0 (_parseSNSSAIs.c)
 *     _parseDNNSelections @ 0x1801F2E7C (_parseDNNSelections.c)
 *     ?_parseConnectionCapabilities@@YAKPEAUIXMLDOMNode@@PEAUWWAN_PROFILE@@HK@Z @ 0x1801F3860 (-_parseConnectionCapabilities@@YAKPEAUIXMLDOMNode@@PEAUWWAN_PROFILE@@HK@Z.c)
 *     ?_parseRouteSelectionDescriptors@@YAKPEAUIXMLDOMNode@@PEAUWWAN_PROFILE@@HK@Z @ 0x1801F3C60 (-_parseRouteSelectionDescriptors@@YAKPEAUIXMLDOMNode@@PEAUWWAN_PROFILE@@HK@Z.c)
 *     ?XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z @ 0x1801F5438 (-XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z.c)
 *     ?XwpParseSSIDConfig@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_AC_PROFILE@@PEAKPEAH@Z @ 0x1801F75B8 (-XwpParseSSIDConfig@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_AC_PROFILE@@PEAKPEAH@Z.c)
 *     ?XwpParseHotspot2Config@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_AC_PROFILE@@@Z @ 0x1801F7AF0 (-XwpParseHotspot2Config@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_AC_PROFILE@@@Z.c)
 *     ?XwpParseConnectivitySettings@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_MSM_CONNECTIVITY_SETTINGS@@@Z @ 0x1801F822C (-XwpParseConnectivitySettings@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_MSM_CONNECTIVITY_SETTINGS@@@Z.c)
 *     XwpParseAPSSIDConfig @ 0x1801F937C (XwpParseAPSSIDConfig.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall XcGetNodes(struct IXMLDOMNode *a1, const OLECHAR *a2, struct IXMLDOMNodeList **a3, int *a4)
{
  OLECHAR *v8; // rbx
  BSTR v9; // rdi
  int v10; // eax
  unsigned int v11; // edi
  int v12; // eax
  struct IXMLDOMNodeList *v13; // rax
  int v15; // [rsp+20h] [rbp-38h] BYREF
  _QWORD v16[6]; // [rsp+28h] [rbp-30h] BYREF

  v16[1] = -2LL;
  v16[0] = 0LL;
  v15 = 0;
  SysFreeString(0LL);
  v8 = 0LL;
  v9 = SysAllocString(a2);
  if ( v9 )
  {
    SysFreeString(0LL);
    v8 = v9;
    v10 = ((__int64 (__fastcall *)(struct IXMLDOMNode *, BSTR, _QWORD *))a1->selectNodes)(a1, v9, v16);
    v11 = v10;
    if ( (v10 & 0x1FFF0000) == 0x70000 )
      v11 = (unsigned __int16)v10;
    if ( v10 >= 0 )
      v11 = 0;
    if ( !v11 )
    {
      if ( !a4 )
        goto LABEL_13;
      v12 = (*(__int64 (__fastcall **)(_QWORD, int *))(*(_QWORD *)v16[0] + 64LL))(v16[0], &v15);
      v11 = v12;
      if ( (v12 & 0x1FFF0000) == 0x70000 )
        v11 = (unsigned __int16)v12;
      if ( v12 >= 0 )
        v11 = 0;
      if ( !v11 )
      {
LABEL_13:
        v13 = (struct IXMLDOMNodeList *)v16[0];
        v16[0] = 0LL;
        *a3 = v13;
        if ( a4 )
          *a4 = v15;
      }
    }
  }
  else
  {
    v11 = 14;
  }
  if ( v16[0] )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v16[0] + 16LL))(v16[0]);
  SysFreeString(v8);
  return v11;
}
