/*
 * XREFs of IndicateAleSuccessAudit @ 0x1C0129824
 * Callers:
 *     WfpAlepAuthorizeConnect @ 0x1C000D448 (WfpAlepAuthorizeConnect.c)
 *     WfpAlepAuthorizeAccept @ 0x1C00158E0 (WfpAlepAuthorizeAccept.c)
 *     WfpAlepReauthorizeInboundConnection @ 0x1C0018120 (WfpAlepReauthorizeInboundConnection.c)
 *     WfpAlepFlowEstablishedNotification @ 0x1C001B580 (WfpAlepFlowEstablishedNotification.c)
 *     WfpAlepAuthorizeReceive @ 0x1C001D190 (WfpAlepAuthorizeReceive.c)
 *     WfpAleClassify @ 0x1C004C160 (WfpAleClassify.c)
 *     WfpAlepAuthorizeOrClassifyPort @ 0x1C005771C (WfpAlepAuthorizeOrClassifyPort.c)
 *     WfpAlepAuthorizeSend @ 0x1C005ACD8 (WfpAlepAuthorizeSend.c)
 * Callees:
 *     ConvertFieldToUnicodeString @ 0x1C0001090 (ConvertFieldToUnicodeString.c)
 *     GetSecurityAttributeFqbnValueField @ 0x1C0059DA4 (GetSecurityAttributeFqbnValueField.c)
 *     GetProtocolField @ 0x1C0059DE0 (GetProtocolField.c)
 *     GetFlagsField @ 0x1C0059E30 (GetFlagsField.c)
 *     GetLocalPortField @ 0x1C005C560 (GetLocalPortField.c)
 *     ConvertFieldToSecurityIdentifier @ 0x1C0089A1C (ConvertFieldToSecurityIdentifier.c)
 *     GetLocalAddressField @ 0x1C0096000 (GetLocalAddressField.c)
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     memset @ 0x1C00A7180 (memset.c)
 *     ConvertFieldToAddr @ 0x1C012929C (ConvertFieldToAddr.c)
 *     ConvertFieldToBitmapArray @ 0x1C0129378 (ConvertFieldToBitmapArray.c)
 *     ConvertFieldToFqbn @ 0x1C01293A0 (ConvertFieldToFqbn.c)
 *     ConvertFieldToValue @ 0x1C01293E8 (ConvertFieldToValue.c)
 *     ConvertLayerIdToDirection @ 0x1C0129448 (ConvertLayerIdToDirection.c)
 *     DetermineKeywords @ 0x1C01294A4 (DetermineKeywords.c)
 *     GetApplicationIdField @ 0x1C012955C (GetApplicationIdField.c)
 *     GetRemoteAddressField @ 0x1C0129640 (GetRemoteAddressField.c)
 *     GetRemotePortField @ 0x1C0129728 (GetRemotePortField.c)
 *     GetUserIdField @ 0x1C01297F0 (GetUserIdField.c)
 *     LayerHasFqbn @ 0x1C012A0D0 (LayerHasFqbn.c)
 *     LayerHasBitmapArray @ 0x1C012A0F4 (LayerHasBitmapArray.c)
 *     LayerHasReauthReason @ 0x1C012A118 (LayerHasReauthReason.c)
 */

__int64 __fastcall IndicateAleSuccessAudit(unsigned __int16 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v6; // rbx
  char v8; // r13
  __int128 v9; // xmm0
  __int16 v10; // cx
  unsigned __int16 RemoteAddressField; // r14
  __int16 v12; // cx
  unsigned __int16 LocalPortField; // r15
  __int16 v14; // cx
  unsigned __int16 RemotePortField; // r12
  __int16 v16; // cx
  int v17; // r8d
  unsigned __int16 v18; // r9
  __int64 v19; // rdx
  unsigned __int16 v20; // r10
  unsigned __int16 v21; // r11
  unsigned __int16 ApplicationIdField; // ax
  unsigned __int16 UserIdField; // ax
  __int64 v24; // r8
  unsigned __int16 v25; // ax
  __int64 v26; // rdx
  unsigned __int16 v27; // ax
  __int64 v28; // rdx
  unsigned __int16 v29; // r10
  unsigned __int16 v30; // r11
  int v31; // edx
  int v32; // eax
  __int64 v33; // rcx
  unsigned __int16 v34; // ax
  __int16 v35; // cx
  unsigned __int16 SecurityAttributeFqbnValueField; // ax
  __int64 v38; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v39; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v40; // [rsp+40h] [rbp-C0h]
  _OWORD v41[51]; // [rsp+50h] [rbp-B0h] BYREF

  v6 = a1;
  v40 = a4;
  memset(v41, 0, sizeof(v41));
  v8 = 0;
  v38 = 0LL;
  LODWORD(v39) = 0;
  if ( *(_WORD *)(a3 + 600) )
    *(_QWORD *)&v41[47] = *(_QWORD *)(a3 + 608);
  v9 = *(_OWORD *)(a3 + 640);
  *((_QWORD *)&v41[47] + 1) = *(_QWORD *)(a3 + 616);
  BYTE9(v41[49]) = *(_BYTE *)(a3 + 592);
  WORD4(v41[50]) = *(_WORD *)(a3 + 632);
  *(_QWORD *)&v41[50] = *(_QWORD *)(a3 + 624);
  v41[46] = v9;
  GetLocalAddressField(v6);
  RemoteAddressField = GetRemoteAddressField(v10);
  GetProtocolField(v6);
  LocalPortField = GetLocalPortField(v12);
  RemotePortField = GetRemotePortField(v14);
  GetFlagsField(v16);
  if ( v18 != 0xFFFF )
  {
    ConvertFieldToValue(v18, a2, (__int64 *)&v41[17]);
    goto LABEL_15;
  }
  if ( (((_DWORD)v6 - 20) & 0xFFFFFFFD) != 0 )
  {
    if ( (_DWORD)v6 == 32 )
    {
      LODWORD(v41[17]) = 1;
      goto LABEL_15;
    }
    if ( (_DWORD)v6 == 34 )
    {
      LODWORD(v41[17]) = 58;
      goto LABEL_15;
    }
    if ( (((_DWORD)v6 - 40) & 0xFFFFFFFD) != 0 && ((unsigned int)v6 <= 0x45 || (unsigned int)v6 > 0x47) )
    {
      LODWORD(v41[17]) = v17;
      goto LABEL_15;
    }
  }
  LODWORD(v41[17]) = 6;
LABEL_15:
  ConvertFieldToValue(LocalPortField, a2, &v38);
  ConvertFieldToValue(RemotePortField, v19, (__int64 *)((char *)&v38 + 4));
  ConvertFieldToAddr(v6, v20, a2, v38, (__int64)v41 + 8);
  ConvertFieldToAddr(v6, RemoteAddressField, a2, SWORD2(v38), (__int64)&v41[8] + 8);
  if ( v21 != 0xFFFF )
  {
    ConvertFieldToValue(v21, a2, &v39);
    v8 = v39;
  }
  if ( (unsigned __int8)LayerHasFqbn((unsigned __int16)v6) )
  {
    ApplicationIdField = GetApplicationIdField();
    ConvertFieldToUnicodeString(ApplicationIdField, a2, (_UNICODE_STRING *)((char *)&v41[18] + 8));
  }
  if ( (unsigned __int8)LayerHasFqbn((unsigned __int16)v6) )
  {
    UserIdField = GetUserIdField();
    ConvertFieldToSecurityIdentifier(UserIdField, a2, v24, (_QWORD *)&v41[19] + 1);
  }
  if ( (unsigned __int8)LayerHasReauthReason((unsigned __int16)v6) )
  {
    if ( (_WORD)v6 == 44 || (_WORD)v6 == 46 )
      v25 = 29;
    else
      v25 = 28;
    ConvertFieldToValue(v25, a2, (__int64 *)&v41[24]);
    if ( (_WORD)v6 == 44 || (_WORD)v6 == 46 )
      v27 = 27;
    else
      v27 = 26;
    ConvertFieldToValue(v27, v26, (__int64 *)((char *)&v41[24] + 4));
    if ( (_WORD)v6 == 44 || (_WORD)v6 == 46 )
      v29 = v30;
    ConvertFieldToValue(v29, v28, (__int64 *)&v41[24] + 1);
    v31 = *(_DWORD *)(a3 + 140);
    if ( v31 == 1 )
    {
      HIDWORD(v41[24]) = 14592;
    }
    else if ( !v31 )
    {
      HIDWORD(v41[24]) = 14593;
    }
  }
  else
  {
    *(_QWORD *)&v41[24] = 0LL;
    DWORD2(v41[24]) = 0;
    ConvertLayerIdToDirection(v6, (_DWORD *)&v41[24] + 3);
  }
  if ( ((_WORD)v6 == 48 || (_DWORD)v6 == 50) && *(_DWORD *)(*(_QWORD *)(a2 + 8) + 560LL) == 12 )
    ConvertFieldToUnicodeString(0x23u, a2, (_UNICODE_STRING *)&v41[48]);
  DWORD1(v41[21]) = *(_DWORD *)(a3 + 280);
  *((_QWORD *)&v41[16] + 1) = v6;
  *((_QWORD *)&v41[17] + 1) = v40 & 0xFFFFFFFFFFFFLL;
  WORD4(v41[21]) = 16;
  *(_QWORD *)&v41[23] = a5;
  v32 = v41[25];
  if ( (v8 & 1) != 0 )
    v32 = 1;
  LODWORD(v41[0]) = 1;
  LODWORD(v41[25]) = v32;
  if ( (*(_DWORD *)a3 & 0x20) != 0 )
    *(_QWORD *)&v41[22] = *(_QWORD *)(a3 + 64);
  DetermineKeywords((unsigned __int16)v6, a2, 1, 0LL, (_DWORD *)&v41[22] + 2);
  LOBYTE(v41[44]) = 0;
  if ( (_WORD)v6 == 48 || (_DWORD)v6 == 50 )
  {
    v33 = *(_QWORD *)(*(_QWORD *)(a2 + 8) + 536LL);
LABEL_52:
    *((_QWORD *)&v41[44] + 1) = v33;
    goto LABEL_53;
  }
  if ( (_DWORD)v6 == 44 || (_WORD)v6 == 46 )
  {
    v33 = *(_QWORD *)(*(_QWORD *)(a2 + 8) + 520LL);
    goto LABEL_52;
  }
LABEL_53:
  if ( (unsigned __int8)LayerHasBitmapArray((unsigned __int16)v6) )
  {
    if ( (_WORD)v6 == 44 || (v34 = 39, (_WORD)v6 == 46) )
      v34 = 37;
    ConvertFieldToBitmapArray(v34, a2, (__int64 *)((char *)&v41[49] + 1));
  }
  if ( (unsigned __int8)LayerHasFqbn((unsigned __int16)v6) )
  {
    SecurityAttributeFqbnValueField = GetSecurityAttributeFqbnValueField(v35);
    ConvertFieldToFqbn(SecurityAttributeFqbnValueField, a2, (__int64)v41);
  }
  return KfdDiagnoseEvent(v41);
}
