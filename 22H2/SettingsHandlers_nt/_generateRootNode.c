/*
 * XREFs of _generateRootNode @ 0x1801F09AC
 * Callers:
 *     WwanProfileGenerateXml @ 0x1801F1374 (WwanProfileGenerateXml.c)
 * Callees:
 *     _validateSubId @ 0x1801EEA9C (_validateSubId.c)
 *     ?_generateContextNode@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEAUWWAN_CONTEXT_INFO@@K@Z @ 0x1801F0028 (-_generateContextNode@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEAUWWAN_CONTEXT_INFO@@K@Z.c)
 *     _generateDataRoamingProviderListNode @ 0x1801F01E8 (_generateDataRoamingProviderListNode.c)
 *     _generatePurposeGroupsNode @ 0x1801F0398 (_generatePurposeGroupsNode.c)
 *     _generateProfileConditionsNode @ 0x1801F04D4 (_generateProfileConditionsNode.c)
 *     _generateMmsConfigurationNode @ 0x1801F06D8 (_generateMmsConfigurationNode.c)
 *     ?_generateTrafficDescriptorNode@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEAUTRAFFIC_DESCRIPTOR@@K@Z @ 0x1801F2C28 (-_generateTrafficDescriptorNode@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEAUTRAFFIC_DESCRIPTO.c)
 *     ?_generateRouteSelectionDescriptorsNode@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEAUROUTE_SELECTION_DESCRIPTOR_LIST@@K@Z @ 0x1801F332C (-_generateRouteSelectionDescriptorsNode@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEAUROUTE_SEL.c)
 *     ?XcAddChildElement@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG22PEAPEAU2@@Z @ 0x1801F4A1C (-XcAddChildElement@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG22PEAPEAU2@@Z.c)
 *     ?XcAddChildElementDWORD@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG2KPEAPEAU2@@Z @ 0x1801F4DA4 (-XcAddChildElementDWORD@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG2KPEAPEAU2@@Z.c)
 *     ?XcAddChildElementEnum@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG2KPEBU_XC_STRING_VALUE_MAPPING@@KPEAPEAU2@@Z @ 0x1801F4E88 (-XcAddChildElementEnum@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG2KPEBU_XC_STRING_VALUE_MAP.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=39
__int64 __fastcall generateRootNode(struct IXMLDOMDocument2 *a1, OLECHAR *a2)
{
  int v4; // eax
  OLECHAR *v5; // r14
  OLECHAR *v6; // r8
  OLECHAR *v7; // r9
  unsigned int DataRoamingProviderListNode; // edi
  struct IXMLDOMNode *v9; // rbx
  unsigned int v10; // eax
  OLECHAR *v11; // r9
  unsigned int v12; // eax
  OLECHAR *v13; // r9
  unsigned int v14; // eax
  OLECHAR *v15; // r9
  unsigned int v16; // eax
  OLECHAR *v17; // r9
  unsigned int v18; // eax
  int v19; // r15d
  unsigned int v20; // eax
  unsigned int v21; // eax
  OLECHAR *v22; // r9
  unsigned int v23; // eax
  OLECHAR *v24; // r9
  unsigned int v25; // eax
  OLECHAR *v26; // r9
  unsigned int v27; // eax
  OLECHAR *v28; // r9
  _DWORD *v29; // r8
  unsigned int v30; // r9d
  unsigned int v31; // eax
  OLECHAR *v32; // r9
  unsigned int v33; // eax
  OLECHAR *v34; // r9
  unsigned int v35; // ecx
  unsigned int v36; // eax
  OLECHAR *v37; // r9
  OLECHAR *v38; // r8
  int v39; // eax
  unsigned int v40; // ecx
  unsigned int v41; // eax
  unsigned int v42; // r9d
  struct IXMLDOMNode **v44; // [rsp+28h] [rbp-50h]
  struct IXMLDOMNode **v45; // [rsp+38h] [rbp-40h]
  struct IXMLDOMNode **v46; // [rsp+38h] [rbp-40h]
  struct IXMLDOMNode **v47; // [rsp+38h] [rbp-40h]
  struct IXMLDOMNode *v48; // [rsp+88h] [rbp+10h] BYREF

  v48 = 0LL;
  v4 = *((_DWORD *)a2 + 1161);
  v5 = (OLECHAR *)L"http://www.microsoft.com/networking/WWAN/profile/v1";
  if ( v4 == 3 )
  {
    v6 = (OLECHAR *)L"MBNProfileV3";
    v7 = (OLECHAR *)L"http://www.microsoft.com/networking/WWAN/profile/v9";
  }
  else if ( v4 == 2 )
  {
    v6 = (OLECHAR *)L"MBNProfileExt";
    v7 = (OLECHAR *)L"http://www.microsoft.com/networking/WWAN/profile/v4";
  }
  else
  {
    v6 = (OLECHAR *)L"MBNProfile";
    v7 = (OLECHAR *)L"http://www.microsoft.com/networking/WWAN/profile/v1";
  }
  DataRoamingProviderListNode = XcAddChildElement(a1, (struct IXMLDOMNode *)a1, v6, v7, 0LL, &v48);
  v9 = v48;
  if ( !DataRoamingProviderListNode )
  {
    v10 = *((_DWORD *)a2 + 1161);
    if ( v10 < 3 )
    {
      v11 = (OLECHAR *)L"http://www.microsoft.com/networking/WWAN/profile/v1";
      if ( v10 == 2 )
        v11 = (OLECHAR *)L"http://www.microsoft.com/networking/WWAN/profile/v4";
    }
    else
    {
      v11 = (OLECHAR *)L"http://www.microsoft.com/networking/WWAN/profile/v9";
    }
    DataRoamingProviderListNode = XcAddChildElement(a1, v48, (OLECHAR *)L"Name", v11, a2, 0LL);
    if ( !DataRoamingProviderListNode )
    {
      if ( !a2[256] )
        goto LABEL_138;
      v12 = *((_DWORD *)a2 + 1161);
      if ( v12 < 3 )
      {
        v13 = (OLECHAR *)L"http://www.microsoft.com/networking/WWAN/profile/v1";
        if ( v12 == 2 )
          v13 = (OLECHAR *)L"http://www.microsoft.com/networking/WWAN/profile/v4";
      }
      else
      {
        v13 = (OLECHAR *)L"http://www.microsoft.com/networking/WWAN/profile/v9";
      }
      DataRoamingProviderListNode = XcAddChildElement(a1, v9, (OLECHAR *)L"Description", v13, a2 + 256, 0LL);
      if ( !DataRoamingProviderListNode )
      {
LABEL_138:
        if ( !a2[512] )
          goto LABEL_139;
        v14 = *((_DWORD *)a2 + 1161);
        if ( v14 < 3 )
        {
          v15 = (OLECHAR *)L"http://www.microsoft.com/networking/WWAN/profile/v1";
          if ( v14 == 2 )
            v15 = (OLECHAR *)L"http://www.microsoft.com/networking/WWAN/profile/v4";
        }
        else
        {
          v15 = (OLECHAR *)L"http://www.microsoft.com/networking/WWAN/profile/v9";
        }
        DataRoamingProviderListNode = XcAddChildElement(a1, v9, (OLECHAR *)L"ICONFilePath", v15, a2 + 512, 0LL);
        if ( !DataRoamingProviderListNode )
        {
LABEL_139:
          v16 = *((_DWORD *)a2 + 1161);
          if ( v16 < 3 )
          {
            v17 = (OLECHAR *)L"http://www.microsoft.com/networking/WWAN/profile/v1";
            if ( v16 == 2 )
              v17 = (OLECHAR *)L"http://www.microsoft.com/networking/WWAN/profile/v4";
          }
          else
          {
            v17 = (OLECHAR *)L"http://www.microsoft.com/networking/WWAN/profile/v9";
          }
          DataRoamingProviderListNode = XcAddChildElementEnum(
                                          a1,
                                          v9,
                                          (OLECHAR *)L"IsDefault",
                                          v17,
                                          *((_DWORD *)a2 + 768) != 0,
                                          (const struct _XC_STRING_VALUE_MAPPING *)&off_18027D160,
                                          4u,
                                          v45);
          if ( !DataRoamingProviderListNode )
          {
            v18 = *((_DWORD *)a2 + 1161);
            if ( v18 < 3 )
            {
              if ( v18 == 2 )
              {
                v19 = 0;
                v20 = *((_DWORD *)a2 + 769);
                if ( v20 == 4 )
                {
                  v19 = 1;
                  *((_DWORD *)a2 + 769) = 3;
                  v20 = 3;
                }
                DataRoamingProviderListNode = XcAddChildElementEnum(
                                                a1,
                                                v9,
                                                (OLECHAR *)L"ProfileCreationType",
                                                (OLECHAR *)L"http://www.microsoft.com/networking/WWAN/profile/v4",
                                                v20,
                                                (const struct _XC_STRING_VALUE_MAPPING *)&off_180334D40,
                                                4u,
                                                v46);
                if ( DataRoamingProviderListNode )
                  goto LABEL_128;
                if ( v19 == 1 )
                  *((_DWORD *)a2 + 769) = 4;
              }
            }
            else
            {
              DataRoamingProviderListNode = XcAddChildElementEnum(
                                              a1,
                                              v9,
                                              (OLECHAR *)L"ProfileCreationType",
                                              (OLECHAR *)L"http://www.microsoft.com/networking/WWAN/profile/v9",
                                              *((_DWORD *)a2 + 769),
                                              (const struct _XC_STRING_VALUE_MAPPING *)&off_180334D40,
                                              6u,
                                              v46);
              if ( DataRoamingProviderListNode )
                goto LABEL_128;
            }
            DataRoamingProviderListNode = validateSubId((__int64)(a2 + 1540));
            if ( !DataRoamingProviderListNode )
            {
              v21 = *((_DWORD *)a2 + 1161);
              if ( v21 >= 2 && !a2[1540] )
                goto LABEL_146;
              if ( v21 < 3 )
              {
                v22 = (OLECHAR *)L"http://www.microsoft.com/networking/WWAN/profile/v1";
                if ( v21 == 2 )
                  v22 = (OLECHAR *)L"http://www.microsoft.com/networking/WWAN/profile/v4";
              }
              else
              {
                v22 = (OLECHAR *)L"http://www.microsoft.com/networking/WWAN/profile/v9";
              }
              DataRoamingProviderListNode = XcAddChildElement(a1, v9, (OLECHAR *)L"SubscriberID", v22, a2 + 1540, 0LL);
              if ( !DataRoamingProviderListNode )
              {
LABEL_146:
                if ( !a2[1556] )
                  goto LABEL_144;
                v23 = *((_DWORD *)a2 + 1161);
                if ( v23 < 3 )
                {
                  v24 = (OLECHAR *)L"http://www.microsoft.com/networking/WWAN/profile/v1";
                  if ( v23 == 2 )
                    v24 = (OLECHAR *)L"http://www.microsoft.com/networking/WWAN/profile/v4";
                }
                else
                {
                  v24 = (OLECHAR *)L"http://www.microsoft.com/networking/WWAN/profile/v9";
                }
                DataRoamingProviderListNode = XcAddChildElement(a1, v9, (OLECHAR *)L"SimIccID", v24, a2 + 1556, 0LL);
                if ( !DataRoamingProviderListNode )
                {
LABEL_144:
                  if ( !a2[1577] )
                    goto LABEL_145;
                  v25 = *((_DWORD *)a2 + 1161);
                  if ( v25 < 3 )
                  {
                    v26 = (OLECHAR *)L"http://www.microsoft.com/networking/WWAN/profile/v1";
                    if ( v25 == 2 )
                      v26 = (OLECHAR *)L"http://www.microsoft.com/networking/WWAN/profile/v4";
                  }
                  else
                  {
                    v26 = (OLECHAR *)L"http://www.microsoft.com/networking/WWAN/profile/v9";
                  }
                  DataRoamingProviderListNode = XcAddChildElement(
                                                  a1,
                                                  v9,
                                                  (OLECHAR *)L"HomeProviderName",
                                                  v26,
                                                  a2 + 1577,
                                                  0LL);
                  if ( !DataRoamingProviderListNode )
                  {
LABEL_145:
                    v27 = *((_DWORD *)a2 + 1161);
                    if ( v27 < 3 )
                    {
                      v28 = (OLECHAR *)L"http://www.microsoft.com/networking/WWAN/profile/v1";
                      if ( v27 == 2 )
                        v28 = (OLECHAR *)L"http://www.microsoft.com/networking/WWAN/profile/v4";
                    }
                    else
                    {
                      v28 = (OLECHAR *)L"http://www.microsoft.com/networking/WWAN/profile/v9";
                    }
                    DataRoamingProviderListNode = XcAddChildElementEnum(
                                                    a1,
                                                    v9,
                                                    (OLECHAR *)L"ConnectionMode",
                                                    v28,
                                                    *((_DWORD *)a2 + 800),
                                                    (const struct _XC_STRING_VALUE_MAPPING *)&off_180334D10,
                                                    3u,
                                                    v46);
                    if ( !DataRoamingProviderListNode
                      && (!*((_DWORD *)a2 + 802)
                       || (DataRoamingProviderListNode = _generateContextNode(
                                                           a1,
                                                           v9,
                                                           (struct WWAN_CONTEXT_INFO *)(a2 + 1604),
                                                           *((_DWORD *)a2 + 1161))) == 0) )
                    {
                      v29 = (_DWORD *)*((_QWORD *)a2 + 561);
                      if ( v29 && *v29 )
                        DataRoamingProviderListNode = generateDataRoamingProviderListNode(
                                                        a1,
                                                        v9,
                                                        v29,
                                                        *((_DWORD *)a2 + 1161));
                      if ( *((_DWORD *)a2 + 1161) != 2
                        || (DataRoamingProviderListNode = generatePurposeGroupsNode(a1, v9, (_DWORD *)a2 + 1162, 2u)) == 0 )
                      {
                        v30 = *((_DWORD *)a2 + 1161);
                        if ( v30 < 2 )
                          goto LABEL_140;
                        DataRoamingProviderListNode = generateProfileConditionsNode(a1, v9, (__int64)(a2 + 2408), v30);
                        if ( DataRoamingProviderListNode )
                          goto LABEL_128;
                        if ( !*((_DWORD *)a2 + 1218) )
                          goto LABEL_141;
                        if ( *((_DWORD *)a2 + 768) || *((_DWORD *)a2 + 800) )
                          goto LABEL_133;
                        v31 = *((_DWORD *)a2 + 1161);
                        if ( v31 < 3 )
                        {
                          v32 = (OLECHAR *)L"http://www.microsoft.com/networking/WWAN/profile/v1";
                          if ( v31 == 2 )
                            v32 = (OLECHAR *)L"http://www.microsoft.com/networking/WWAN/profile/v4";
                        }
                        else
                        {
                          v32 = (OLECHAR *)L"http://www.microsoft.com/networking/WWAN/profile/v9";
                        }
                        DataRoamingProviderListNode = XcAddChildElementEnum(
                                                        a1,
                                                        v9,
                                                        (OLECHAR *)L"IsProvisioningProfile",
                                                        v32,
                                                        1u,
                                                        (const struct _XC_STRING_VALUE_MAPPING *)&off_18027D160,
                                                        4u,
                                                        v47);
                        if ( !DataRoamingProviderListNode )
                        {
LABEL_141:
                          if ( *((_DWORD *)a2 + 1219) )
                            goto LABEL_142;
                          v33 = *((_DWORD *)a2 + 1161);
                          if ( v33 < 3 )
                          {
                            v34 = (OLECHAR *)L"http://www.microsoft.com/networking/WWAN/profile/v1";
                            if ( v33 == 2 )
                              v34 = (OLECHAR *)L"http://www.microsoft.com/networking/WWAN/profile/v4";
                          }
                          else
                          {
                            v34 = (OLECHAR *)L"http://www.microsoft.com/networking/WWAN/profile/v9";
                          }
                          DataRoamingProviderListNode = XcAddChildElementEnum(
                                                          a1,
                                                          v9,
                                                          (OLECHAR *)L"AdminEnable",
                                                          v34,
                                                          0,
                                                          (const struct _XC_STRING_VALUE_MAPPING *)&off_18027D160,
                                                          4u,
                                                          v47);
                          if ( !DataRoamingProviderListNode )
                          {
LABEL_142:
                            v35 = *((_DWORD *)a2 + 1217);
                            if ( !v35 )
                              goto LABEL_143;
                            v36 = *((_DWORD *)a2 + 1161);
                            if ( v36 < 3 )
                            {
                              if ( v36 == 2 )
                                v5 = (OLECHAR *)L"http://www.microsoft.com/networking/WWAN/profile/v4";
                            }
                            else
                            {
                              v5 = (OLECHAR *)L"http://www.microsoft.com/networking/WWAN/profile/v9";
                            }
                            DataRoamingProviderListNode = XcAddChildElementEnum(
                                                            a1,
                                                            v9,
                                                            (OLECHAR *)L"AdminRoamControl",
                                                            v5,
                                                            v35,
                                                            (const struct _XC_STRING_VALUE_MAPPING *)&off_180334C18,
                                                            3u,
                                                            v47);
                            if ( !DataRoamingProviderListNode )
                            {
LABEL_143:
                              DataRoamingProviderListNode = generateMmsConfigurationNode(
                                                              a1,
                                                              v9,
                                                              (__int64)(a2 + 2450),
                                                              *((_DWORD *)a2 + 1161));
                              if ( !DataRoamingProviderListNode )
                              {
LABEL_140:
                                if ( *((_DWORD *)a2 + 1124) )
                                {
                                  DataRoamingProviderListNode = XcAddChildElementEnum(
                                                                  a1,
                                                                  v9,
                                                                  (OLECHAR *)L"IsPurchaseProfile",
                                                                  (OLECHAR *)L"http://www.microsoft.com/networking/WWAN/profile/v2",
                                                                  1u,
                                                                  (const struct _XC_STRING_VALUE_MAPPING *)&off_18027D160,
                                                                  4u,
                                                                  v47);
                                  if ( DataRoamingProviderListNode )
                                    goto LABEL_128;
                                }
                                if ( !a2[2252] )
                                {
LABEL_101:
                                  if ( *((_DWORD *)a2 + 1159) )
                                  {
                                    if ( *((_DWORD *)a2 + 768) || *((_DWORD *)a2 + 800) )
                                      goto LABEL_133;
                                    DataRoamingProviderListNode = XcAddChildElementEnum(
                                                                    a1,
                                                                    v9,
                                                                    (OLECHAR *)L"IsAdditionalPdpContextProfile",
                                                                    (OLECHAR *)L"http://www.microsoft.com/networking/WWAN/profile/v3",
                                                                    1u,
                                                                    (const struct _XC_STRING_VALUE_MAPPING *)&off_18027D160,
                                                                    4u,
                                                                    v47);
                                    if ( DataRoamingProviderListNode )
                                      goto LABEL_128;
                                  }
                                  if ( *((_DWORD *)a2 + 1160) )
                                  {
                                    if ( *((_DWORD *)a2 + 768) || *((_DWORD *)a2 + 800) )
                                      goto LABEL_133;
                                    DataRoamingProviderListNode = XcAddChildElementEnum(
                                                                    a1,
                                                                    v9,
                                                                    (OLECHAR *)L"IsTetheringProfile",
                                                                    (OLECHAR *)L"http://www.microsoft.com/networking/WWAN/profile/v3",
                                                                    1u,
                                                                    (const struct _XC_STRING_VALUE_MAPPING *)&off_18027D160,
                                                                    4u,
                                                                    v47);
                                    if ( DataRoamingProviderListNode )
                                      goto LABEL_128;
                                  }
                                  if ( *((_DWORD *)a2 + 1355) )
                                  {
                                    if ( !*((_DWORD *)a2 + 1159) || *((_DWORD *)a2 + 1161) < 2u )
                                      goto LABEL_133;
                                    DataRoamingProviderListNode = XcAddChildElementEnum(
                                                                    a1,
                                                                    v9,
                                                                    (OLECHAR *)L"FollowInternetConnectionEnablementPolicy",
                                                                    (OLECHAR *)L"http://www.microsoft.com/networking/WWAN/profile/v5",
                                                                    1u,
                                                                    (const struct _XC_STRING_VALUE_MAPPING *)&off_18027D160,
                                                                    4u,
                                                                    v47);
                                    if ( DataRoamingProviderListNode )
                                      goto LABEL_128;
                                  }
                                  if ( !*((_DWORD *)a2 + 1356) )
                                    goto LABEL_117;
                                  if ( *((_DWORD *)a2 + 1159) && *((_DWORD *)a2 + 1161) >= 2u )
                                  {
                                    DataRoamingProviderListNode = XcAddChildElementEnum(
                                                                    a1,
                                                                    v9,
                                                                    (OLECHAR *)L"FollowInternetConnectionRoamingPolicy",
                                                                    (OLECHAR *)L"http://www.microsoft.com/networking/WWAN/profile/v5",
                                                                    1u,
                                                                    (const struct _XC_STRING_VALUE_MAPPING *)&off_18027D160,
                                                                    4u,
                                                                    v47);
                                    if ( DataRoamingProviderListNode )
                                      goto LABEL_128;
LABEL_117:
                                    v39 = *((_DWORD *)a2 + 1161);
                                    if ( v39 == 2 )
                                    {
                                      if ( *((_DWORD *)a2 + 769) == 4 )
                                      {
                                        DataRoamingProviderListNode = XcAddChildElementEnum(
                                                                        a1,
                                                                        v9,
                                                                        (OLECHAR *)L"IsBasedOnModemProvisionedContext",
                                                                        (OLECHAR *)L"http://www.microsoft.com/networking/WWAN/profile/v7",
                                                                        1u,
                                                                        (const struct _XC_STRING_VALUE_MAPPING *)&off_18027D160,
                                                                        4u,
                                                                        v47);
                                        if ( DataRoamingProviderListNode )
                                          goto LABEL_128;
                                      }
                                      if ( *((_DWORD *)a2 + 769) != 3 )
                                        goto LABEL_125;
                                      if ( *((_DWORD *)a2 + 1124) )
                                        goto LABEL_125;
                                      v40 = *((_DWORD *)a2 + 1357);
                                      if ( v40 - 1 > 0xFFFE )
                                        goto LABEL_125;
                                      v41 = XcAddChildElementDWORD(
                                              a1,
                                              v9,
                                              (OLECHAR *)L"AutoConnectOrder",
                                              (OLECHAR *)L"http://www.microsoft.com/networking/WWAN/profile/v8",
                                              v40,
                                              v44);
                                    }
                                    else
                                    {
                                      if ( v39 != 3 )
                                      {
LABEL_125:
                                        v42 = *((_DWORD *)a2 + 1161);
                                        if ( v42 >= 3 )
                                        {
                                          DataRoamingProviderListNode = _generateTrafficDescriptorNode(
                                                                          a1,
                                                                          v9,
                                                                          (struct TRAFFIC_DESCRIPTOR *)(a2 + 2716),
                                                                          v42);
                                          if ( !DataRoamingProviderListNode )
                                            DataRoamingProviderListNode = _generateRouteSelectionDescriptorsNode(
                                                                            a1,
                                                                            v9,
                                                                            *((struct ROUTE_SELECTION_DESCRIPTOR_LIST **)a2
                                                                            + 778),
                                                                            *((_DWORD *)a2 + 1161));
                                        }
                                        goto LABEL_128;
                                      }
                                      v41 = XcAddChildElementDWORD(
                                              a1,
                                              v9,
                                              (OLECHAR *)L"RulePrecedence",
                                              (OLECHAR *)L"http://www.microsoft.com/networking/WWAN/profile/v9",
                                              *((_DWORD *)a2 + 1357),
                                              v44);
                                    }
                                    DataRoamingProviderListNode = v41;
                                    if ( v41 )
                                      goto LABEL_128;
                                    goto LABEL_125;
                                  }
LABEL_133:
                                  DataRoamingProviderListNode = 1206;
                                  goto LABEL_128;
                                }
                                if ( *((_DWORD *)a2 + 1161) < 3u )
                                {
                                  if ( *((_DWORD *)a2 + 1125) )
                                  {
                                    v37 = (OLECHAR *)L"http://www.microsoft.com/networking/WWAN/profile/v6";
                                    v38 = (OLECHAR *)L"DisplayProviderNameLong";
                                    goto LABEL_100;
                                  }
                                  v37 = (OLECHAR *)L"http://www.microsoft.com/networking/WWAN/profile/v2";
                                }
                                else
                                {
                                  v37 = (OLECHAR *)L"http://www.microsoft.com/networking/WWAN/profile/v9";
                                }
                                v38 = (OLECHAR *)L"DisplayProviderName";
LABEL_100:
                                DataRoamingProviderListNode = XcAddChildElement(a1, v9, v38, v37, a2 + 2252, 0LL);
                                if ( DataRoamingProviderListNode )
                                  goto LABEL_128;
                                goto LABEL_101;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LABEL_128:
  if ( v9 )
    ((void (__fastcall *)(struct IXMLDOMNode *))v9->Release)(v9);
  return DataRoamingProviderListNode;
}
