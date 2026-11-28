/*
 * XREFs of IndicateVetoAudit @ 0x1C012B6F8
 * Callers:
 *     WfpAlepReauthorizeInboundConnection @ 0x1C006C670 (WfpAlepReauthorizeInboundConnection.c)
 *     WfpAlepAuthorizeReceive @ 0x1C00716E0 (WfpAlepAuthorizeReceive.c)
 *     WfpInTransportShimV4Discard @ 0x1C0073760 (WfpInTransportShimV4Discard.c)
 *     ShimIndicateDiscard @ 0x1C007686C (ShimIndicateDiscard.c)
 *     ShimIndicateDiscardNoClassify @ 0x1C0077608 (ShimIndicateDiscardNoClassify.c)
 *     IndicateDropAuditNoDiscard @ 0x1C012B674 (IndicateDropAuditNoDiscard.c)
 * Callees:
 *     ConvertFieldToUnicodeString @ 0x1C0001090 (ConvertFieldToUnicodeString.c)
 *     GetProtocolField @ 0x1C002D160 (GetProtocolField.c)
 *     GetLocalPortField @ 0x1C0030504 (GetLocalPortField.c)
 *     GetLocalAddressField @ 0x1C0097EB0 (GetLocalAddressField.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     memset @ 0x1C00AAA40 (memset.c)
 *     ConvertFieldToAddr @ 0x1C012AA4C (ConvertFieldToAddr.c)
 *     ConvertFieldToValue @ 0x1C012AB98 (ConvertFieldToValue.c)
 *     GetApplicationIdField @ 0x1C012AD0C (GetApplicationIdField.c)
 *     GetRemoteAddressField @ 0x1C012ADF0 (GetRemoteAddressField.c)
 *     GetRemotePortField @ 0x1C012AED8 (GetRemotePortField.c)
 *     LayerHasFqbn @ 0x1C012B880 (LayerHasFqbn.c)
 */

__int64 __fastcall IndicateVetoAudit(unsigned __int16 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rsi
  unsigned __int16 LocalAddressField; // bx
  __int16 v9; // cx
  unsigned __int16 RemoteAddressField; // di
  __int16 v11; // cx
  __int16 v12; // cx
  unsigned __int16 v13; // r9
  __int64 v14; // rdx
  unsigned __int16 v15; // r10
  __int64 v16; // rdx
  unsigned __int16 v17; // r11
  unsigned __int16 ApplicationIdField; // ax
  __int64 v19; // rax
  __int64 v21[2]; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v22[102]; // [rsp+40h] [rbp-C0h] BYREF

  v5 = a1;
  memset(v22, 0, sizeof(v22));
  v21[0] = 0LL;
  LODWORD(v22[36]) = 5153;
  LocalAddressField = GetLocalAddressField(v5);
  RemoteAddressField = GetRemoteAddressField(v9);
  GetProtocolField(v5);
  GetLocalPortField(v11);
  GetRemotePortField(v12);
  ConvertFieldToValue(v13, a2, &v22[34]);
  ConvertFieldToValue(v15, v14, v21);
  ConvertFieldToValue(v17, v16, (__int64 *)((char *)v21 + 4));
  ConvertFieldToAddr(v5, LocalAddressField, a2, v21[0], (__int64)&v22[1]);
  ConvertFieldToAddr(v5, RemoteAddressField, a2, SWORD2(v21[0]), (__int64)&v22[17]);
  if ( (unsigned __int8)LayerHasFqbn((unsigned __int16)v5) )
  {
    ApplicationIdField = GetApplicationIdField();
    ConvertFieldToUnicodeString(ApplicationIdField, a2, (_UNICODE_STRING *)&v22[37]);
  }
  if ( (*(_DWORD *)a3 & 0x20) != 0 )
    v22[44] = *(_QWORD *)(a3 + 64);
  v19 = *(_QWORD *)(a4 + 8) & 0xFFFFFFFFFFFFLL;
  v22[33] = v5;
  v22[35] = v19;
  LODWORD(v22[0]) = 2;
  LOWORD(v22[43]) = 16;
  return KfdAuditEvent(v22);
}
