/*
 * XREFs of ?_generateIPDescriptorNode@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEAUIP_DESCRIPTOR@@K@Z @ 0x1801F2760
 * Callers:
 *     ?_generateTrafficDescriptorNode@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEAUTRAFFIC_DESCRIPTOR@@K@Z @ 0x1801F2C28 (-_generateTrafficDescriptorNode@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEAUTRAFFIC_DESCRIPTO.c)
 * Callees:
 *     ?XcAddChildElement@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG22PEAPEAU2@@Z @ 0x1801F4A1C (-XcAddChildElement@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG22PEAPEAU2@@Z.c)
 *     ?XcAddChildElementDWORD@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG2KPEAPEAU2@@Z @ 0x1801F4DA4 (-XcAddChildElementDWORD@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG2KPEAPEAU2@@Z.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 *     memset_0 @ 0x180226BF4 (memset_0.c)
 */

// Hidden C++ exception states: #wind=12
unsigned int __fastcall _generateIPDescriptorNode(
        struct IXMLDOMDocument2 *a1,
        struct IXMLDOMNode *a2,
        struct IP_DESCRIPTOR *a3,
        unsigned int a4)
{
  OLECHAR *v8; // rsi
  OLECHAR *v9; // r9
  unsigned int result; // eax
  OLECHAR *v11; // r9
  OLECHAR *v12; // r9
  OLECHAR *v13; // r9
  OLECHAR *v14; // r9
  OLECHAR *v15; // r9
  OLECHAR *v16; // r9
  OLECHAR *v17; // r9
  OLECHAR *v18; // r9
  OLECHAR *v19; // r9
  struct IXMLDOMNode **v20; // [rsp+28h] [rbp-B0h]
  WCHAR S[48]; // [rsp+40h] [rbp-98h] BYREF

  memset_0(S, 0, 0x5CuLL);
  v8 = (OLECHAR *)L"http://www.microsoft.com/networking/WWAN/profile/v1";
  if ( (*(_BYTE *)a3 & 0x40) == 0 )
    goto LABEL_70;
  RtlIpv4AddressToStringW((struct IP_DESCRIPTOR *)((char *)a3 + 20), S);
  v9 = (OLECHAR *)L"http://www.microsoft.com/networking/WWAN/profile/v1";
  if ( a4 == 2 )
    v9 = (OLECHAR *)L"http://www.microsoft.com/networking/WWAN/profile/v4";
  if ( a4 >= 3 )
    v9 = (OLECHAR *)L"http://www.microsoft.com/networking/WWAN/profile/v9";
  result = XcAddChildElement(a1, a2, (OLECHAR *)L"IPv4", v9, S, 0LL);
  if ( !result )
  {
LABEL_70:
    if ( (*(_DWORD *)a3 & 0x200) == 0 )
      goto LABEL_71;
    RtlIpv4AddressToStringW((struct IP_DESCRIPTOR *)((char *)a3 + 24), S);
    v11 = (OLECHAR *)L"http://www.microsoft.com/networking/WWAN/profile/v1";
    if ( a4 == 2 )
      v11 = (OLECHAR *)L"http://www.microsoft.com/networking/WWAN/profile/v4";
    if ( a4 >= 3 )
      v11 = (OLECHAR *)L"http://www.microsoft.com/networking/WWAN/profile/v9";
    result = XcAddChildElement(a1, a2, (OLECHAR *)L"IPv4MaskField", v11, S, 0LL);
    if ( !result )
    {
LABEL_71:
      if ( *(char *)a3 >= 0 )
        goto LABEL_72;
      RtlIpv6AddressToStringW((struct IP_DESCRIPTOR *)((char *)a3 + 28), S);
      v12 = (OLECHAR *)L"http://www.microsoft.com/networking/WWAN/profile/v1";
      if ( a4 == 2 )
        v12 = (OLECHAR *)L"http://www.microsoft.com/networking/WWAN/profile/v4";
      if ( a4 >= 3 )
        v12 = (OLECHAR *)L"http://www.microsoft.com/networking/WWAN/profile/v9";
      result = XcAddChildElement(a1, a2, (OLECHAR *)L"IPv6", v12, S, 0LL);
      if ( !result )
      {
LABEL_72:
        if ( (*(_DWORD *)a3 & 0x400) == 0 )
          goto LABEL_73;
        v13 = (OLECHAR *)L"http://www.microsoft.com/networking/WWAN/profile/v1";
        if ( a4 == 2 )
          v13 = (OLECHAR *)L"http://www.microsoft.com/networking/WWAN/profile/v4";
        if ( a4 >= 3 )
          v13 = (OLECHAR *)L"http://www.microsoft.com/networking/WWAN/profile/v9";
        result = XcAddChildElementDWORD(a1, a2, (OLECHAR *)L"IPv6PreFixLength", v13, *((unsigned __int8 *)a3 + 44), v20);
        if ( !result )
        {
LABEL_73:
          if ( (*(_DWORD *)a3 & 0x100) == 0 )
            goto LABEL_74;
          v14 = (OLECHAR *)L"http://www.microsoft.com/networking/WWAN/profile/v1";
          if ( a4 == 2 )
            v14 = (OLECHAR *)L"http://www.microsoft.com/networking/WWAN/profile/v4";
          if ( a4 >= 3 )
            v14 = (OLECHAR *)L"http://www.microsoft.com/networking/WWAN/profile/v9";
          result = XcAddChildElementDWORD(a1, a2, (OLECHAR *)L"ProtocolId", v14, *((unsigned __int8 *)a3 + 45), v20);
          if ( !result )
          {
LABEL_74:
            if ( (*(_BYTE *)a3 & 1) == 0 )
              goto LABEL_75;
            v15 = (OLECHAR *)L"http://www.microsoft.com/networking/WWAN/profile/v1";
            if ( a4 == 2 )
              v15 = (OLECHAR *)L"http://www.microsoft.com/networking/WWAN/profile/v4";
            if ( a4 >= 3 )
              v15 = (OLECHAR *)L"http://www.microsoft.com/networking/WWAN/profile/v9";
            result = XcAddChildElementDWORD(a1, a2, (OLECHAR *)L"SinglePort", v15, *((unsigned __int16 *)a3 + 2), v20);
            if ( !result )
            {
LABEL_75:
              if ( (*(_BYTE *)a3 & 2) == 0 )
                goto LABEL_76;
              v16 = (OLECHAR *)L"http://www.microsoft.com/networking/WWAN/profile/v1";
              if ( a4 == 2 )
                v16 = (OLECHAR *)L"http://www.microsoft.com/networking/WWAN/profile/v4";
              if ( a4 >= 3 )
                v16 = (OLECHAR *)L"http://www.microsoft.com/networking/WWAN/profile/v9";
              result = XcAddChildElementDWORD(
                         a1,
                         a2,
                         (OLECHAR *)L"PortRangeLow",
                         v16,
                         *((unsigned __int16 *)a3 + 3),
                         v20);
              if ( !result )
              {
LABEL_76:
                if ( (*(_BYTE *)a3 & 4) == 0 )
                  goto LABEL_77;
                v17 = (OLECHAR *)L"http://www.microsoft.com/networking/WWAN/profile/v1";
                if ( a4 == 2 )
                  v17 = (OLECHAR *)L"http://www.microsoft.com/networking/WWAN/profile/v4";
                if ( a4 >= 3 )
                  v17 = (OLECHAR *)L"http://www.microsoft.com/networking/WWAN/profile/v9";
                result = XcAddChildElementDWORD(
                           a1,
                           a2,
                           (OLECHAR *)L"PortRangeHigh",
                           v17,
                           *((unsigned __int16 *)a3 + 4),
                           v20);
                if ( !result )
                {
LABEL_77:
                  if ( (*(_BYTE *)a3 & 8) == 0 )
                    goto LABEL_78;
                  v18 = (OLECHAR *)L"http://www.microsoft.com/networking/WWAN/profile/v1";
                  if ( a4 == 2 )
                    v18 = (OLECHAR *)L"http://www.microsoft.com/networking/WWAN/profile/v4";
                  if ( a4 >= 3 )
                    v18 = (OLECHAR *)L"http://www.microsoft.com/networking/WWAN/profile/v9";
                  result = XcAddChildElementDWORD(
                             a1,
                             a2,
                             (OLECHAR *)L"TypeofService",
                             v18,
                             *((unsigned __int16 *)a3 + 5),
                             v20);
                  if ( !result )
                  {
LABEL_78:
                    if ( (*(_BYTE *)a3 & 0x10) == 0 )
                      goto LABEL_79;
                    v19 = (OLECHAR *)L"http://www.microsoft.com/networking/WWAN/profile/v1";
                    if ( a4 == 2 )
                      v19 = (OLECHAR *)L"http://www.microsoft.com/networking/WWAN/profile/v4";
                    if ( a4 >= 3 )
                      v19 = (OLECHAR *)L"http://www.microsoft.com/networking/WWAN/profile/v9";
                    result = XcAddChildElementDWORD(a1, a2, (OLECHAR *)L"FlowLabel", v19, *((_DWORD *)a3 + 3), v20);
                    if ( !result )
                    {
LABEL_79:
                      if ( (*(_BYTE *)a3 & 0x20) == 0 )
                        return 0;
                      if ( a4 == 2 )
                        v8 = (OLECHAR *)L"http://www.microsoft.com/networking/WWAN/profile/v4";
                      if ( a4 >= 3 )
                        v8 = (OLECHAR *)L"http://www.microsoft.com/networking/WWAN/profile/v9";
                      result = XcAddChildElementDWORD(a1, a2, (OLECHAR *)L"IPSecType", v8, *((_DWORD *)a3 + 4), v20);
                      if ( !result )
                        return 0;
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
  return result;
}
