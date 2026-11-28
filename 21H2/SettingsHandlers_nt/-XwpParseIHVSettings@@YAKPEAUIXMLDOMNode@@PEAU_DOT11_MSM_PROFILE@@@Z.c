/*
 * XREFs of ?XwpParseIHVSettings@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_MSM_PROFILE@@@Z @ 0x1801F8C60
 * Callers:
 *     ?XwParseWlanProfile@@YAKPEAUIXMLDOMNode@@PEAU_PM_PROFILE@@PEAK@Z @ 0x1801F8F6C (-XwParseWlanProfile@@YAKPEAUIXMLDOMNode@@PEAU_PM_PROFILE@@PEAK@Z.c)
 * Callees:
 *     ?XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z @ 0x1801F5438 (-XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z.c)
 *     ?XcGetNodeEnumValue@@YAKPEAUIXMLDOMNode@@PEBGPEBU_XC_STRING_VALUE_MAPPING@@KPEAKHKPEAH@Z @ 0x1801F5788 (-XcGetNodeEnumValue@@YAKPEAUIXMLDOMNode@@PEBGPEBU_XC_STRING_VALUE_MAPPING@@KPEAKHKPEAH@Z.c)
 *     ?XcGetNodeHexBinaryValue@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAEPEAK@Z @ 0x1801F59C8 (-XcGetNodeHexBinaryValue@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAEPEAK@Z.c)
 *     ?XcGetNodeXml@@YAKPEAUIXMLDOMNode@@PEAPEAG@Z @ 0x1801F5B8C (-XcGetNodeXml@@YAKPEAUIXMLDOMNode@@PEAPEAG@Z.c)
 *     ?Xc_Process_user_free@@YAXPEAX@Z @ 0x1801F6840 (-Xc_Process_user_free@@YAXPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall XwpParseIHVSettings(struct IXMLDOMNode *a1, struct _DOT11_MSM_PROFILE *a2)
{
  unsigned __int8 *v3; // rdi
  unsigned int SingleNode; // eax
  unsigned int NodeHexBinaryValue; // ebx
  _BYTE *v6; // r15
  unsigned __int8 *v8; // [rsp+40h] [rbp-40h] BYREF
  struct IXMLDOMNode *v9; // [rsp+48h] [rbp-38h] BYREF
  struct IXMLDOMNode *v10; // [rsp+50h] [rbp-30h] BYREF
  struct IXMLDOMNode *v11; // [rsp+58h] [rbp-28h] BYREF
  struct IXMLDOMNode *v12; // [rsp+60h] [rbp-20h] BYREF
  struct IXMLDOMNode *v13; // [rsp+68h] [rbp-18h] BYREF
  void *lpMem[2]; // [rsp+70h] [rbp-10h] BYREF
  unsigned int v15; // [rsp+C0h] [rbp+40h] BYREF
  struct IXMLDOMNode *v16; // [rsp+C8h] [rbp+48h] BYREF

  lpMem[1] = (void *)-2LL;
  v16 = 0LL;
  v9 = 0LL;
  v13 = 0LL;
  v12 = 0LL;
  v11 = 0LL;
  v10 = 0LL;
  lpMem[0] = 0LL;
  v3 = 0LL;
  v8 = 0LL;
  SingleNode = XcGetSingleNode(a1, (const OLECHAR *)L"WLANProfile:IHV", &v16);
  NodeHexBinaryValue = SingleNode;
  if ( SingleNode == 1168 )
  {
    NodeHexBinaryValue = 0;
    goto LABEL_33;
  }
  if ( !SingleNode )
  {
    NodeHexBinaryValue = XcGetSingleNode(v16, (const OLECHAR *)L"WLANProfile:OUIHeader", &v9);
    if ( !NodeHexBinaryValue )
    {
      NodeHexBinaryValue = XcGetNodeHexBinaryValue(
                             v9,
                             (const OLECHAR *)L"WLANProfile:OUI",
                             (unsigned __int8 **)lpMem,
                             &v15);
      v6 = lpMem[0];
      if ( !NodeHexBinaryValue )
      {
        if ( v15 != 3 )
          goto LABEL_7;
        *((_WORD *)a2 + 220) = *(_WORD *)lpMem[0];
        *((_BYTE *)a2 + 442) = v6[2];
        NodeHexBinaryValue = XcGetNodeHexBinaryValue(v9, (const OLECHAR *)L"WLANProfile:type", &v8, &v15);
        v3 = v8;
        if ( NodeHexBinaryValue )
          goto LABEL_29;
        if ( v15 == 1 )
        {
          *((_BYTE *)a2 + 443) = *v8;
          NodeHexBinaryValue = XcGetSingleNode(v16, (const OLECHAR *)L"WLANProfile:connectivity", &v13);
          if ( NodeHexBinaryValue )
          {
            if ( NodeHexBinaryValue == 1168 )
              NodeHexBinaryValue = 0;
            if ( NodeHexBinaryValue )
              goto LABEL_29;
          }
          else
          {
            NodeHexBinaryValue = XcGetSingleNode(v13, (const OLECHAR *)L"*", &v12);
            if ( NodeHexBinaryValue == 1168 )
              NodeHexBinaryValue = 1206;
            if ( NodeHexBinaryValue )
              goto LABEL_29;
            NodeHexBinaryValue = XcGetNodeXml(v12, (char **)a2 + 51);
            if ( NodeHexBinaryValue )
              goto LABEL_29;
            *((_DWORD *)a2 + 100) = 1;
          }
          NodeHexBinaryValue = XcGetSingleNode(v16, (const OLECHAR *)L"WLANProfile:security", &v11);
          if ( NodeHexBinaryValue )
          {
            if ( NodeHexBinaryValue == 1168 )
              NodeHexBinaryValue = 0;
            if ( NodeHexBinaryValue )
              goto LABEL_29;
          }
          else
          {
            NodeHexBinaryValue = XcGetSingleNode(v11, (const OLECHAR *)L"*", &v10);
            if ( NodeHexBinaryValue == 1168 )
              NodeHexBinaryValue = 1206;
            if ( NodeHexBinaryValue )
              goto LABEL_29;
            NodeHexBinaryValue = XcGetNodeXml(v10, (char **)a2 + 54);
            if ( NodeHexBinaryValue )
              goto LABEL_29;
            *((_DWORD *)a2 + 106) = 1;
          }
          NodeHexBinaryValue = XcGetNodeEnumValue(
                                 v16,
                                 (const OLECHAR *)L"WLANProfile:useMSOneX",
                                 (LPCWSTR *)&off_18027E170,
                                 4u,
                                 (unsigned int *)a2 + 107,
                                 1,
                                 0,
                                 0LL);
        }
        else
        {
LABEL_7:
          NodeHexBinaryValue = 1206;
        }
      }
LABEL_29:
      if ( v6 )
        Xc_Process_user_free(v6);
      if ( v3 )
        Xc_Process_user_free(v3);
    }
  }
LABEL_33:
  if ( v10 )
    ((void (__fastcall *)(struct IXMLDOMNode *))v10->Release)(v10);
  if ( v11 )
    ((void (__fastcall *)(struct IXMLDOMNode *))v11->Release)(v11);
  if ( v12 )
    ((void (__fastcall *)(struct IXMLDOMNode *))v12->Release)(v12);
  if ( v13 )
    ((void (__fastcall *)(struct IXMLDOMNode *))v13->Release)(v13);
  if ( v9 )
    ((void (__fastcall *)(struct IXMLDOMNode *))v9->Release)(v9);
  if ( v16 )
    ((void (__fastcall *)(struct IXMLDOMNode *))v16->Release)(v16);
  return NodeHexBinaryValue;
}
