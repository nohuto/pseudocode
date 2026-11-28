/*
 * XREFs of ?_generateRouteSelectionDescriptorsNode@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEAUROUTE_SELECTION_DESCRIPTOR_LIST@@K@Z @ 0x1801F49CC
 * Callers:
 *     _generateRootNode @ 0x1801F204C (_generateRootNode.c)
 * Callees:
 *     ?_generateRSDNode@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEAUROUTE_SELECTION_DESCRIPTOR@@K@Z @ 0x1801F4640 (-_generateRSDNode@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEAUROUTE_SELECTION_DESCRIPTOR@@K@Z.c)
 *     ?XcAddChildElement@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG22PEAPEAU2@@Z @ 0x1801F60BC (-XcAddChildElement@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG22PEAPEAU2@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall _generateRouteSelectionDescriptorsNode(
        struct IXMLDOMDocument2 *a1,
        struct IXMLDOMNode *a2,
        struct ROUTE_SELECTION_DESCRIPTOR_LIST *a3,
        unsigned int a4)
{
  OLECHAR *v6; // r15
  unsigned int RSDNode; // esi
  struct IXMLDOMNode *v8; // rdi
  __int64 v9; // rbp
  struct IXMLDOMNode *v10; // rbx
  struct IXMLDOMNode *v12[2]; // [rsp+30h] [rbp-38h] BYREF

  v12[1] = (struct IXMLDOMNode *)-2LL;
  v12[0] = 0LL;
  v6 = (OLECHAR *)L"http://www.microsoft.com/networking/WWAN/profile/v1";
  if ( a4 == 2 )
    v6 = (OLECHAR *)L"http://www.microsoft.com/networking/WWAN/profile/v4";
  if ( a4 >= 3 )
    v6 = (OLECHAR *)L"http://www.microsoft.com/networking/WWAN/profile/v9";
  RSDNode = XcAddChildElement(a1, a2, (OLECHAR *)L"RouteSelectionDescriptors", v6, 0LL, v12);
  v8 = v12[0];
  if ( !RSDNode )
  {
    if ( a3 && (v9 = 0LL, *(_DWORD *)a3) )
    {
      while ( 1 )
      {
        v12[0] = 0LL;
        RSDNode = XcAddChildElement(a1, v8, (OLECHAR *)L"RouteSelectionDescriptor", v6, 0LL, v12);
        v10 = v12[0];
        if ( RSDNode )
          break;
        RSDNode = _generateRSDNode(
                    a1,
                    v12[0],
                    (struct ROUTE_SELECTION_DESCRIPTOR_LIST *)((char *)a3 + 32 * v9 + 8 * v9 + 8),
                    a4);
        if ( RSDNode )
          break;
        if ( v10 )
          ((void (__fastcall *)(struct IXMLDOMNode *))v10->Release)(v10);
        v9 = (unsigned int)(v9 + 1);
        if ( (unsigned int)v9 >= *(_DWORD *)a3 )
          goto LABEL_13;
      }
      if ( v10 )
        ((void (__fastcall *)(struct IXMLDOMNode *))v10->Release)(v10);
    }
    else
    {
LABEL_13:
      RSDNode = 0;
    }
  }
  if ( v8 )
    ((void (__fastcall *)(struct IXMLDOMNode *))v8->Release)(v8);
  return RSDNode;
}
