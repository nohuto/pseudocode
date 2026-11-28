/*
 * XREFs of IsTrafficMatchV6 @ 0x1C02521C4
 * Callers:
 *     IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId @ 0x1C01831D0 (IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId.c)
 *     IPSecValidateNLInfoOnInboundTransportModePacketV6 @ 0x1C0243204 (IPSecValidateNLInfoOnInboundTransportModePacketV6.c)
 *     IPSecSALarvalLookupComparisonCallbackV6 @ 0x1C0251FFC (IPSecSALarvalLookupComparisonCallbackV6.c)
 *     IPSecSATrafficLookupComparisonCallbackV6 @ 0x1C0252104 (IPSecSATrafficLookupComparisonCallbackV6.c)
 * Callees:
 *     WPP_SF_ @ 0x1C00F005C (WPP_SF_.c)
 *     IsAddressEqualV6 @ 0x1C0252194 (IsAddressEqualV6.c)
 */

__int64 __fastcall IsTrafficMatchV6(_QWORD *a1, _QWORD *a2, __int64 a3)
{
  PDEVICE_OBJECT v5; // rcx
  unsigned __int16 v6; // dx
  __int64 v7; // rcx
  __int64 v8; // rax

  if ( a3 && (*(_DWORD *)(a3 + 188) & 4) == 0 && !IsAddressEqualV6((char *)a1 + 20, (char *)a2 + 20) )
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0 )
    {
      return 0LL;
    }
    v6 = 10;
LABEL_20:
    WPP_SF_(*((_QWORD *)v5 + 3), v6, (__int64)&WPP_57140dc40f4034a4dda1d80101fbaa2f_Traceguids);
    return 0LL;
  }
  if ( !IsAddressEqualV6((char *)a1 + 4, (char *)a2 + 4) )
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0 )
    {
      return 0LL;
    }
    v6 = 11;
    goto LABEL_20;
  }
  v7 = a1[5];
  if ( v7 )
  {
    v8 = a2[5];
    if ( v8 )
    {
      if ( v7 != v8 )
      {
        v5 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0 )
        {
          return 0LL;
        }
        v6 = 12;
        goto LABEL_20;
      }
    }
  }
  return 1LL;
}
