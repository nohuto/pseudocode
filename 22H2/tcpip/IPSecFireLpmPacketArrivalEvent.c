/*
 * XREFs of IPSecFireLpmPacketArrivalEvent @ 0x1C01829F4
 * Callers:
 *     IPSecDoCommonPerPacketInitInboundProcessing @ 0x1C02379AC (IPSecDoCommonPerPacketInitInboundProcessing.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     memset @ 0x1C00A7180 (memset.c)
 *     WPP_SF_d @ 0x1C00EE978 (WPP_SF_d.c)
 *     IPsecCopy5TupleToEventHeader @ 0x1C0182B30 (IPsecCopy5TupleToEventHeader.c)
 *     IPSecGetFilterFromSadbSa @ 0x1C023CEFC (IPSecGetFilterFromSadbSa.c)
 */

__int64 __fastcall IPSecFireLpmPacketArrivalEvent(__int64 a1, __int64 a2, int a3)
{
  int v6; // eax
  int v8; // [rsp+28h] [rbp-E0h] BYREF
  _DWORD v9[2]; // [rsp+30h] [rbp-D8h] BYREF
  _BYTE v10[64]; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD v11[26]; // [rsp+78h] [rbp-90h] BYREF

  memset(v10, 0, sizeof(v10));
  memset(v11, 0, sizeof(v11));
  v9[1] = 16;
  v9[0] = 1;
  v6 = NetioPdcActivateNetwork(v9, 0LL, 3LL);
  if ( v6 < 0
    && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_f33aab51a90d39a6e818806a369c04b5_Traceguids, v6);
  }
  IPSecGetFilterFromSadbSa(a1, v10);
  IPsecCopy5TupleToEventHeader(v10, 1LL, v11);
  v11[18] = &v8;
  LODWORD(v11[17]) = 10;
  v8 = a3;
  return FwpmEventProviderFireNetEvent0(gIPsecEventDiagHandle, v11, a2, 0LL);
}
