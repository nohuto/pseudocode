/*
 * XREFs of ?XwpParseConnectivitySettings@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_MSM_CONNECTIVITY_SETTINGS@@@Z @ 0x1801F822C
 * Callers:
 *     ?XwParseWlanProfile@@YAKPEAUIXMLDOMNode@@PEAU_PM_PROFILE@@PEAK@Z @ 0x1801F8F6C (-XwParseWlanProfile@@YAKPEAUIXMLDOMNode@@PEAU_PM_PROFILE@@PEAK@Z.c)
 * Callees:
 *     ?XcGetNodes@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAUIXMLDOMNodeList@@PEAJ@Z @ 0x1801F52AC (-XcGetNodes@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAUIXMLDOMNodeList@@PEAJ@Z.c)
 *     ?XcGetItem@@YAKPEAUIXMLDOMNodeList@@JPEAPEAUIXMLDOMNode@@@Z @ 0x1801F53FC (-XcGetItem@@YAKPEAUIXMLDOMNodeList@@JPEAPEAUIXMLDOMNode@@@Z.c)
 *     ?XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z @ 0x1801F5438 (-XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z.c)
 *     ?XcGetNodeEnumValue@@YAKPEAUIXMLDOMNode@@PEBGPEBU_XC_STRING_VALUE_MAPPING@@KPEAKHKPEAH@Z @ 0x1801F5788 (-XcGetNodeEnumValue@@YAKPEAUIXMLDOMNode@@PEBGPEBU_XC_STRING_VALUE_MAPPING@@KPEAKHKPEAH@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall XwpParseConnectivitySettings(struct IXMLDOMNode *a1, struct _DOT11_MSM_CONNECTIVITY_SETTINGS *a2)
{
  struct IXMLDOMNodeList *v3; // rbx
  unsigned int SingleNode; // eax
  unsigned int Nodes; // edi
  int v6; // esi
  unsigned int v7; // r14d
  struct IXMLDOMNode *v8; // rcx
  struct IXMLDOMNodeList *v10; // [rsp+40h] [rbp-20h] BYREF
  struct IXMLDOMNode *v11[3]; // [rsp+48h] [rbp-18h] BYREF
  int v12; // [rsp+A0h] [rbp+40h] BYREF
  struct IXMLDOMNode *v13; // [rsp+A8h] [rbp+48h] BYREF

  v11[1] = (struct IXMLDOMNode *)-2LL;
  v11[0] = 0LL;
  v13 = 0LL;
  v3 = 0LL;
  v10 = 0LL;
  SingleNode = XcGetSingleNode(a1, (const OLECHAR *)L"WLANProfile:MSM/WLANProfile:connectivity", v11);
  Nodes = SingleNode;
  if ( SingleNode == 1168 )
  {
    Nodes = 0;
    *(_DWORD *)a2 = 0;
  }
  else if ( !SingleNode )
  {
    Nodes = XcGetNodes(v11[0], (const OLECHAR *)L"WLANProfile:phyType", &v10, &v12);
    v3 = v10;
    if ( !Nodes )
    {
      v6 = v12;
      if ( v12 <= 32 )
      {
        v7 = 0;
        if ( v12 <= 0 )
        {
LABEL_13:
          *(_DWORD *)a2 = v6;
        }
        else
        {
          while ( 1 )
          {
            Nodes = XcGetItem(v3, v7, &v13);
            if ( Nodes )
              break;
            Nodes = XcGetNodeEnumValue(
                      v13,
                      (const OLECHAR *)L".",
                      (LPCWSTR *)&off_18027E2F0,
                      7u,
                      (unsigned int *)a2 + (int)v7 + 1,
                      0,
                      0,
                      0LL);
            if ( Nodes )
              break;
            v8 = v13;
            if ( v13 )
            {
              v13 = 0LL;
              ((void (__fastcall *)(struct IXMLDOMNode *))v8->Release)(v8);
            }
            if ( (int)++v7 >= v6 )
              goto LABEL_13;
          }
        }
      }
      else
      {
        Nodes = 1206;
      }
    }
  }
  if ( v3 )
    ((void (__fastcall *)(struct IXMLDOMNodeList *))v3->Release)(v3);
  if ( v13 )
    ((void (__fastcall *)(struct IXMLDOMNode *))v13->Release)(v13);
  if ( v11[0] )
    ((void (__fastcall *)(struct IXMLDOMNode *))v11[0]->Release)(v11[0]);
  return Nodes;
}
