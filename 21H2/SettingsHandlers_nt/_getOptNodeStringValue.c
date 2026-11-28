/*
 * XREFs of _getOptNodeStringValue @ 0x1801EF79C
 * Callers:
 *     _parseUserLogonCredNode @ 0x1801EF9E0 (_parseUserLogonCredNode.c)
 *     ?_parseContextNode@@YAKPEAUIXMLDOMNode@@PEAUWWAN_PROFILE@@HK@Z @ 0x1801EFD00 (-_parseContextNode@@YAKPEAUIXMLDOMNode@@PEAUWWAN_PROFILE@@HK@Z.c)
 *     _parseRootNode @ 0x1801F0670 (_parseRootNode.c)
 * Callees:
 *     ?XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z @ 0x1801F5438 (-XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z.c)
 *     ?XcGetNodeStringValue@@YAKPEAUIXMLDOMNode@@PEBGPEAG_KH1PEAH@Z @ 0x1801F5894 (-XcGetNodeStringValue@@YAKPEAUIXMLDOMNode@@PEBGPEAG_KH1PEAH@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall getOptNodeStringValue(
        struct IXMLDOMNode *a1,
        const unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned __int64 a4,
        _DWORD *a5)
{
  _DWORD *v7; // rdi
  unsigned int SingleNode; // eax
  unsigned int NodeStringValue; // ebx
  struct IXMLDOMNode *v11; // [rsp+80h] [rbp+18h] BYREF

  *a3 = 0;
  v11 = 0LL;
  v7 = a5;
  if ( a5 )
    *a5 = 0;
  SingleNode = XcGetSingleNode(a1, a2, &v11);
  NodeStringValue = SingleNode;
  if ( SingleNode )
  {
    if ( SingleNode != 1168 )
      goto LABEL_9;
  }
  else
  {
    NodeStringValue = XcGetNodeStringValue(v11, L".", a3, a4, 0, 0LL, 0LL);
    if ( NodeStringValue )
      goto LABEL_9;
    if ( v7 )
      *v7 = 1;
  }
  NodeStringValue = 0;
LABEL_9:
  if ( v11 )
    ((void (__fastcall *)(struct IXMLDOMNode *))v11->Release)(v11);
  return NodeStringValue;
}
