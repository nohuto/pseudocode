/*
 * XREFs of IndicateAleSuccessAudit @ 0x1C012B2D8
 * Callers:
 *     WfpAleClassify @ 0x1C00096C8 (WfpAleClassify.c)
 *     WfpAlepAuthorizeAccept @ 0x1C0045420 (WfpAlepAuthorizeAccept.c)
 *     WfpAlepFlowEstablishedNotification @ 0x1C00474F0 (WfpAlepFlowEstablishedNotification.c)
 *     WfpAlepReauthorizeInboundConnection @ 0x1C0047FD0 (WfpAlepReauthorizeInboundConnection.c)
 *     WfpAlepAuthorizeReceive @ 0x1C0048DF0 (WfpAlepAuthorizeReceive.c)
 *     WfpAlepAuthorizeConnect @ 0x1C005A4A0 (WfpAlepAuthorizeConnect.c)
 *     WfpAlepAuthorizeOrClassifyPort @ 0x1C006612C (WfpAlepAuthorizeOrClassifyPort.c)
 *     WfpAlepAuthorizeSend @ 0x1C0069A24 (WfpAlepAuthorizeSend.c)
 * Callees:
 *     ConvertFieldToUnicodeString @ 0x1C0001090 (ConvertFieldToUnicodeString.c)
 *     GetSecurityAttributeFqbnValueField @ 0x1C00683D8 (GetSecurityAttributeFqbnValueField.c)
 *     GetProtocolField @ 0x1C0068414 (GetProtocolField.c)
 *     GetFlagsField @ 0x1C0068464 (GetFlagsField.c)
 *     GetLocalPortField @ 0x1C006B290 (GetLocalPortField.c)
 *     GetLocalAddressField @ 0x1C008C830 (GetLocalAddressField.c)
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     memset @ 0x1C009C840 (memset.c)
 *     ConvertFieldToAddr @ 0x1C012AD0C (ConvertFieldToAddr.c)
 *     ConvertFieldToBitmapArray @ 0x1C012ADE8 (ConvertFieldToBitmapArray.c)
 *     ConvertFieldToFqbn @ 0x1C012AE10 (ConvertFieldToFqbn.c)
 *     ConvertFieldToSecurityIdentifier @ 0x1C012AE58 (ConvertFieldToSecurityIdentifier.c)
 *     ConvertFieldToValue @ 0x1C012AE9C (ConvertFieldToValue.c)
 *     ConvertLayerIdToDirection @ 0x1C012AEFC (ConvertLayerIdToDirection.c)
 *     DetermineKeywords @ 0x1C012AF58 (DetermineKeywords.c)
 *     GetApplicationIdField @ 0x1C012B010 (GetApplicationIdField.c)
 *     GetRemoteAddressField @ 0x1C012B0F4 (GetRemoteAddressField.c)
 *     GetRemotePortField @ 0x1C012B1DC (GetRemotePortField.c)
 *     GetUserIdField @ 0x1C012B2A4 (GetUserIdField.c)
 *     LayerHasFqbn @ 0x1C012BB94 (LayerHasFqbn.c)
 *     LayerHasBitmapArray @ 0x1C012BBB8 (LayerHasBitmapArray.c)
 *     LayerHasReauthReason @ 0x1C012BBDC (LayerHasReauthReason.c)
 */

__int64 __fastcall IndicateAleSuccessAudit(unsigned __int16 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  WCHAR *v6; // rbx
  char v8; // r13
  __int16 v9; // cx
  unsigned __int16 RemoteAddressField; // r14
  __int16 v11; // cx
  unsigned __int16 LocalPortField; // r15
  __int16 v13; // cx
  unsigned __int16 RemotePortField; // r12
  __int16 v15; // cx
  int v16; // r8d
  unsigned __int16 v17; // r9
  __int64 v18; // rdx
  unsigned __int16 v19; // r10
  unsigned __int16 v20; // r11
  unsigned __int16 ApplicationIdField; // ax
  unsigned __int16 UserIdField; // ax
  unsigned __int16 v23; // ax
  __int64 v24; // rdx
  unsigned __int16 v25; // ax
  __int64 v26; // rdx
  unsigned __int16 v27; // r10
  unsigned __int16 v28; // r11
  int v29; // edx
  int v30; // eax
  WCHAR *v31; // rcx
  unsigned __int16 v32; // ax
  __int16 v33; // cx
  unsigned __int16 SecurityAttributeFqbnValueField; // ax
  __int64 v36; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v37; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v38; // [rsp+40h] [rbp-C0h]
  _UNICODE_STRING v39[50]; // [rsp+50h] [rbp-B0h] BYREF

  v6 = (WCHAR *)a1;
  v38 = a4;
  memset(v39, 0, sizeof(v39));
  v8 = 0;
  v36 = 0LL;
  LODWORD(v37) = 0;
  if ( *(_WORD *)(a3 + 600) )
    *(_QWORD *)&v39[46].Length = *(_QWORD *)(a3 + 608);
  v39[46].Buffer = *(PWCH *)(a3 + 616);
  BYTE1(v39[48].Buffer) = *(_BYTE *)(a3 + 592);
  LOWORD(v39[49].Buffer) = *(_WORD *)(a3 + 632);
  *(_QWORD *)&v39[49].Length = *(_QWORD *)(a3 + 624);
  GetLocalAddressField((__int16)v6);
  RemoteAddressField = GetRemoteAddressField(v9);
  GetProtocolField((__int16)v6);
  LocalPortField = GetLocalPortField(v11);
  RemotePortField = GetRemotePortField(v13);
  GetFlagsField(v15);
  if ( v17 != 0xFFFF )
  {
    ConvertFieldToValue(v17, a2, (__int64 *)&v39[17]);
    goto LABEL_17;
  }
  if ( (_DWORD)v6 != 20 && (_DWORD)v6 != 22 )
  {
    if ( (_DWORD)v6 == 32 )
    {
      *(_DWORD *)&v39[17].Length = 1;
      goto LABEL_17;
    }
    if ( (_DWORD)v6 == 34 )
    {
      *(_DWORD *)&v39[17].Length = 58;
      goto LABEL_17;
    }
    if ( (_DWORD)v6 != 40 && (_DWORD)v6 != 42 && ((unsigned int)v6 <= 0x45 || (unsigned int)v6 > 0x47) )
    {
      *(_DWORD *)&v39[17].Length = v16;
      goto LABEL_17;
    }
  }
  *(_DWORD *)&v39[17].Length = 6;
LABEL_17:
  ConvertFieldToValue(LocalPortField, a2, &v36);
  ConvertFieldToValue(RemotePortField, v18, (__int64 *)((char *)&v36 + 4));
  ConvertFieldToAddr((__int16)v6, v19, a2, v36, (__int64)&v39[0].Buffer);
  ConvertFieldToAddr((__int16)v6, RemoteAddressField, a2, SWORD2(v36), (__int64)&v39[8].Buffer);
  if ( v20 != 0xFFFF )
  {
    ConvertFieldToValue(v20, a2, &v37);
    v8 = v37;
  }
  if ( (unsigned __int8)LayerHasFqbn((unsigned __int16)v6) )
  {
    ApplicationIdField = GetApplicationIdField();
    ConvertFieldToUnicodeString(ApplicationIdField, a2, (_UNICODE_STRING *)&v39[18].Buffer);
  }
  if ( (unsigned __int8)LayerHasFqbn((unsigned __int16)v6) )
  {
    UserIdField = GetUserIdField();
    ConvertFieldToSecurityIdentifier(UserIdField, a2, *(_DWORD *)(a3 + 4), (__int64 *)&v39[19].Buffer);
  }
  if ( (unsigned __int8)LayerHasReauthReason((unsigned __int16)v6) )
  {
    if ( (_WORD)v6 == 44 || (_WORD)v6 == 46 )
      v23 = 29;
    else
      v23 = 28;
    ConvertFieldToValue(v23, a2, (__int64 *)&v39[24]);
    if ( (_WORD)v6 == 44 || (_WORD)v6 == 46 )
      v25 = 27;
    else
      v25 = 26;
    ConvertFieldToValue(v25, v24, (__int64 *)(&v39[24].MaximumLength + 1));
    if ( (_WORD)v6 == 44 || (_WORD)v6 == 46 )
      v27 = v28;
    ConvertFieldToValue(v27, v26, (__int64 *)&v39[24].Buffer);
    v29 = *(_DWORD *)(a3 + 140);
    if ( v29 == 1 )
    {
      HIDWORD(v39[24].Buffer) = 14592;
    }
    else if ( !v29 )
    {
      HIDWORD(v39[24].Buffer) = 14593;
    }
  }
  else
  {
    *(_QWORD *)&v39[24].Length = 0LL;
    LODWORD(v39[24].Buffer) = 0;
    ConvertLayerIdToDirection((unsigned int)v6, (_DWORD *)&v39[24].Buffer + 1);
  }
  if ( ((_WORD)v6 == 48 || (_DWORD)v6 == 50) && *(_DWORD *)(*(_QWORD *)(a2 + 8) + 560LL) == 12 )
    ConvertFieldToUnicodeString(0x23u, a2, &v39[47]);
  *(_DWORD *)(&v39[21].MaximumLength + 1) = *(_DWORD *)(a3 + 280);
  v39[16].Buffer = v6;
  v39[17].Buffer = (PWCH)(v38 & 0xFFFFFFFFFFFFLL);
  LOWORD(v39[21].Buffer) = 16;
  *(_QWORD *)&v39[23].Length = a5;
  v30 = *(_DWORD *)&v39[25].Length;
  if ( (v8 & 1) != 0 )
    v30 = 1;
  *(_DWORD *)&v39[0].Length = 1;
  *(_DWORD *)&v39[25].Length = v30;
  if ( (*(_DWORD *)a3 & 0x20) != 0 )
    *(_QWORD *)&v39[22].Length = *(_QWORD *)(a3 + 64);
  DetermineKeywords((unsigned __int16)v6, a2, 1, 0LL, &v39[22].Buffer);
  LOBYTE(v39[44].Length) = 0;
  if ( (_WORD)v6 == 48 || (_DWORD)v6 == 50 )
  {
    v31 = *(WCHAR **)(*(_QWORD *)(a2 + 8) + 536LL);
LABEL_54:
    v39[44].Buffer = v31;
    goto LABEL_55;
  }
  if ( (_DWORD)v6 == 44 || (_WORD)v6 == 46 )
  {
    v31 = *(WCHAR **)(*(_QWORD *)(a2 + 8) + 520LL);
    goto LABEL_54;
  }
LABEL_55:
  if ( (unsigned __int8)LayerHasBitmapArray((unsigned __int16)v6) )
  {
    if ( (_WORD)v6 == 44 || (v32 = 39, (_WORD)v6 == 46) )
      v32 = 37;
    ConvertFieldToBitmapArray(v32, a2, (__int64 *)((char *)&v39[48].Length + 1));
  }
  if ( (unsigned __int8)LayerHasFqbn((unsigned __int16)v6) )
  {
    SecurityAttributeFqbnValueField = GetSecurityAttributeFqbnValueField(v33);
    ConvertFieldToFqbn(SecurityAttributeFqbnValueField, a2, (__int64)v39);
  }
  return KfdDiagnoseEvent(v39);
}
