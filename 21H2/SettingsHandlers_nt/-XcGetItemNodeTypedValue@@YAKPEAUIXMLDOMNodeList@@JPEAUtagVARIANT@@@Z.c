/*
 * XREFs of ?XcGetItemNodeTypedValue@@YAKPEAUIXMLDOMNodeList@@JPEAUtagVARIANT@@@Z @ 0x1801F54FC
 * Callers:
 *     ?XwpParseHotspot2Config@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_AC_PROFILE@@@Z @ 0x1801F7AF0 (-XwpParseHotspot2Config@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_AC_PROFILE@@@Z.c)
 * Callees:
 *     ?XcGetItem@@YAKPEAUIXMLDOMNodeList@@JPEAPEAUIXMLDOMNode@@@Z @ 0x1801F53FC (-XcGetItem@@YAKPEAUIXMLDOMNodeList@@JPEAPEAUIXMLDOMNode@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall XcGetItemNodeTypedValue(struct IXMLDOMNodeList *a1, __int64 a2, struct tagVARIANT *a3)
{
  unsigned int Item; // ebx
  int v5; // edx
  struct IXMLDOMNode *v7; // [rsp+58h] [rbp+20h] BYREF

  v7 = 0LL;
  Item = XcGetItem(a1, a2, &v7);
  if ( !Item )
  {
    v5 = ((__int64 (__fastcall *)(struct IXMLDOMNode *, struct tagVARIANT *))v7->get_nodeTypedValue)(v7, a3);
    if ( v5 < 0 )
    {
      Item = v5;
      if ( (v5 & 0x1FFF0000) == 0x70000 )
        Item = (unsigned __int16)v5;
    }
    else if ( a3->vt != 8 || !a3->llVal )
    {
      Item = 1168;
    }
  }
  if ( v7 )
    ((void (__fastcall *)(struct IXMLDOMNode *))v7->Release)(v7);
  return Item;
}
