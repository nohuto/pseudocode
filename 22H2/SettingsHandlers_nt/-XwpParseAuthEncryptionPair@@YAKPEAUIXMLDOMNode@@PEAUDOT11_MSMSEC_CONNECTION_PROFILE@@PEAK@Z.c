/*
 * XREFs of ?XwpParseAuthEncryptionPair@@YAKPEAUIXMLDOMNode@@PEAUDOT11_MSMSEC_CONNECTION_PROFILE@@PEAK@Z @ 0x1801F7018
 * Callers:
 *     ?XwpParseSecuritySettings@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_MSM_SECURITY_SETTINGS@@PEAK@Z @ 0x1801F72B4 (-XwpParseSecuritySettings@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_MSM_SECURITY_SETTINGS@@PEAK@Z.c)
 * Callees:
 *     ?XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z @ 0x1801F3D98 (-XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z.c)
 *     ?XcGetNodeTypedValue@@YAKPEAUIXMLDOMNode@@PEBGPEAUtagVARIANT@@@Z @ 0x1801F3EFC (-XcGetNodeTypedValue@@YAKPEAUIXMLDOMNode@@PEBGPEAUtagVARIANT@@@Z.c)
 *     ?XcGetNodeEnumValue@@YAKPEAUIXMLDOMNode@@PEBGPEBU_XC_STRING_VALUE_MAPPING@@KPEAKHKPEAH@Z @ 0x1801F40E8 (-XcGetNodeEnumValue@@YAKPEAUIXMLDOMNode@@PEBGPEBU_XC_STRING_VALUE_MAPPING@@KPEAKHKPEAH@Z.c)
 *     ?Xc_Process_user_allocate@@YAPEAX_K@Z @ 0x1801F5128 (-Xc_Process_user_allocate@@YAPEAX_K@Z.c)
 *     ?Xc_Process_user_free@@YAXPEAX@Z @ 0x1801F51A0 (-Xc_Process_user_free@@YAXPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall XwpParseAuthEncryptionPair(
        struct IXMLDOMNode *a1,
        struct DOT11_MSMSEC_CONNECTION_PROFILE *a2,
        unsigned int *a3)
{
  unsigned int v5; // r15d
  unsigned int v6; // r12d
  unsigned int SingleNode; // eax
  unsigned int NodeEnumValue; // ebx
  _DWORD *v9; // rsi
  LPCWSTR *v10; // r14
  int v11; // r13d
  int v12; // ecx
  unsigned int v13; // r14d
  int v14; // ecx
  struct IXMLDOMNode *v16[2]; // [rsp+40h] [rbp-30h] BYREF
  VARIANTARG pvarg; // [rsp+50h] [rbp-20h] BYREF
  unsigned int *v18; // [rsp+C0h] [rbp+50h] BYREF
  unsigned int v19; // [rsp+C8h] [rbp+58h] BYREF

  v18 = a3;
  v16[1] = (struct IXMLDOMNode *)-2LL;
  v5 = 0;
  v6 = 0;
  v16[0] = 0LL;
  VariantInit(&pvarg);
  SingleNode = XcGetSingleNode(a1, (const OLECHAR *)L"WLANProfile:authEncryption", v16);
  NodeEnumValue = SingleNode;
  if ( SingleNode == 1168 )
  {
    NodeEnumValue = 0;
    goto LABEL_28;
  }
  if ( !SingleNode )
  {
    v9 = Xc_Process_user_allocate(0x10uLL);
    if ( v9 )
    {
      NodeEnumValue = XcGetNodeEnumValue(
                        v16[0],
                        (const OLECHAR *)L"WLANProfile:authentication",
                        (LPCWSTR *)&off_18027D220,
                        9u,
                        (unsigned int *)&v18,
                        0,
                        0,
                        0LL);
      if ( NodeEnumValue )
        goto LABEL_26;
      NodeEnumValue = XcGetNodeTypedValue(v16[0], (const OLECHAR *)L"WLANProfile:encryption", &pvarg);
      if ( NodeEnumValue )
        goto LABEL_26;
      NodeEnumValue = 1206;
      v10 = (LPCWSTR *)&unk_18027D3C8;
      v11 = (int)v18;
      while ( 1 )
      {
        if ( !lstrcmpW(*(v10 - 1), pvarg.bstrVal) && (*(_DWORD *)v10 != 8 || (unsigned int)(v11 - 6) <= 4) )
        {
          v9[2 * v6 + 1] = *(_DWORD *)v10;
          v9[2 * v6++] = v11;
          NodeEnumValue = 0;
          if ( v6 >= 2 )
            break;
        }
        ++v5;
        v10 += 2;
        if ( v5 >= 6 )
        {
          if ( NodeEnumValue )
            goto LABEL_26;
          break;
        }
      }
      NodeEnumValue = XcGetNodeEnumValue(
                        v16[0],
                        (const OLECHAR *)L"WLANProfile:useOneX",
                        (LPCWSTR *)&off_18027D160,
                        4u,
                        &v19,
                        1,
                        0,
                        (int *)&v18);
      if ( NodeEnumValue
        || ((_DWORD)v18 ? (v13 = v19) : *v9 > 8u || (v12 = 328, !_bittest(&v12, *v9)) ? (v13 = 0) : (v13 = 1),
            (NodeEnumValue = XcGetNodeEnumValue(
                               v16[0],
                               (const OLECHAR *)L"WLANProfileV2:FIPSMode",
                               (LPCWSTR *)&off_18027D160,
                               4u,
                               &v19,
                               1,
                               0,
                               (int *)&v18)) != 0) )
      {
LABEL_26:
        if ( v9 )
          Xc_Process_user_free(v9);
        goto LABEL_28;
      }
      *((_QWORD *)a2 + 3) = v9;
      *((_DWORD *)a2 + 4) = v6;
      *((_DWORD *)a2 + 8) = v13;
      *(_DWORD *)a2 &= ~0x1000u;
      v14 = (int)v18;
      *(_DWORD *)a2 |= ((unsigned __int8)v18 & 1) << 12;
      if ( !v14 )
        goto LABEL_28;
      *((_DWORD *)a2 + 35) = (v19 != 0) + 1;
    }
    else
    {
      NodeEnumValue = GetLastError();
    }
    if ( !NodeEnumValue )
      goto LABEL_28;
    goto LABEL_26;
  }
LABEL_28:
  VariantClear(&pvarg);
  if ( v16[0] )
    ((void (__fastcall *)(struct IXMLDOMNode *))v16[0]->Release)(v16[0]);
  return NodeEnumValue;
}
