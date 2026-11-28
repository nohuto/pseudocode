/*
 * XREFs of ?_parseNode@@YAKPEAUIXMLDOMNode@@PEBGHP6AK0PEAXHK@ZPEAUWWAN_PROFILE@@HK@Z @ 0x1801EE2AC
 * Callers:
 *     ?_parseContextNode@@YAKPEAUIXMLDOMNode@@PEAUWWAN_PROFILE@@HK@Z @ 0x1801EE660 (-_parseContextNode@@YAKPEAUIXMLDOMNode@@PEAUWWAN_PROFILE@@HK@Z.c)
 *     _parseRootNode @ 0x1801EEFD0 (_parseRootNode.c)
 *     _parseProfile @ 0x1801EFA70 (_parseProfile.c)
 *     ?_parseTrafficDescriptor@@YAKPEAUIXMLDOMNode@@PEAUWWAN_PROFILE@@HK@Z @ 0x1801F2360 (-_parseTrafficDescriptor@@YAKPEAUIXMLDOMNode@@PEAUWWAN_PROFILE@@HK@Z.c)
 * Callees:
 *     ?XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z @ 0x1801F3D98 (-XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall _parseNode(
        struct IXMLDOMNode *a1,
        const unsigned __int16 *a2,
        int a3,
        unsigned int (*a4)(struct IXMLDOMNode *, void *, int, unsigned int),
        struct WWAN_PROFILE *a5,
        unsigned int a6,
        unsigned int a7)
{
  unsigned int SingleNode; // eax
  unsigned int v10; // ebx
  struct IXMLDOMNode *v12[3]; // [rsp+30h] [rbp-18h] BYREF

  v12[1] = (struct IXMLDOMNode *)-2LL;
  v12[0] = 0LL;
  SingleNode = XcGetSingleNode(a1, a2, v12);
  v10 = SingleNode;
  if ( SingleNode )
  {
    if ( a3 && SingleNode == 1168 )
      v10 = 0;
  }
  else
  {
    v10 = ((__int64 (__fastcall *)(struct IXMLDOMNode *, struct WWAN_PROFILE *, _QWORD, _QWORD))a4)(v12[0], a5, a6, a7);
  }
  if ( v12[0] )
    ((void (__fastcall *)(struct IXMLDOMNode *))v12[0]->Release)(v12[0]);
  return v10;
}
