/*
 * XREFs of IPSecAddInboundSaToTrafficIndex @ 0x1C02465A0
 * Callers:
 *     IPSecUpdateLarvalInboundSa @ 0x1C0181FA8 (IPSecUpdateLarvalInboundSa.c)
 *     IPSecUpdateInboundSaV4 @ 0x1C024C8F8 (IPSecUpdateInboundSaV4.c)
 *     IPSecUpdateInboundSaV6 @ 0x1C024CBB4 (IPSecUpdateInboundSaV6.c)
 * Callees:
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     memset @ 0x1C009C840 (memset.c)
 *     WPP_SF_d @ 0x1C00F0108 (WPP_SF_d.c)
 *     WfpReportErrorIPSec @ 0x1C014C52C (WfpReportErrorIPSec.c)
 *     IPSecInsertInHashTable @ 0x1C02462D4 (IPSecInsertInHashTable.c)
 */

__int64 __fastcall IPSecAddInboundSaToTrafficIndex(__int64 a1)
{
  __int64 v2; // rax
  __int128 v3; // xmm1
  __int128 v4; // xmm0
  __int128 v5; // xmm1
  __int64 v6; // rax
  __int64 v7; // rdi
  _OWORD v9[4]; // [rsp+20h] [rbp-168h] BYREF
  __int64 v10; // [rsp+60h] [rbp-128h]
  _BYTE v11[256]; // [rsp+68h] [rbp-120h] BYREF

  memset(v11, 0, sizeof(v11));
  v2 = *(_QWORD *)(a1 + 208);
  v3 = *(_OWORD *)(a1 + 1032);
  v9[0] = *(_OWORD *)(a1 + 1016);
  v4 = *(_OWORD *)(a1 + 1048);
  v10 = v2;
  v9[1] = v3;
  v5 = *(_OWORD *)(a1 + 1064);
  v9[2] = v4;
  v9[3] = v5;
  v6 = IPSecInsertInHashTable((__int64)v9, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(a1 + 16), (int *)qword_1C0207200);
  v7 = v6;
  if ( v6 )
  {
    WfpReportErrorIPSec(v6, "IPSecAddInboundSaToTrafficIndex");
  }
  else
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xCu,
        (__int64)&WPP_bd9bc96c38c731a75682bebbde4d16fc_Traceguids,
        *(_DWORD *)(a1 + 216));
    }
    *(_DWORD *)(a1 + 112) |= 2u;
  }
  return v7;
}
