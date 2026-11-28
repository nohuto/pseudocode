/*
 * XREFs of IPSecProcessAsyncUpcallNotifySaNegotiation @ 0x1C024F030
 * Callers:
 *     <none>
 * Callees:
 *     WfpAcquireFastWriteLock @ 0x1C0003410 (WfpAcquireFastWriteLock.c)
 *     WfpReleaseFastWriteLock @ 0x1C0003CC0 (WfpReleaseFastWriteLock.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C007E998 (WfpReportSysErrorAsNtStatus.c)
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     memcmp @ 0x1C009C2F0 (memcmp.c)
 *     memset @ 0x1C009C840 (memset.c)
 *     WPP_SF_ @ 0x1C00F00DC (WPP_SF_.c)
 *     WfpFreeToNPagedLookAsideList @ 0x1C014C6E0 (WfpFreeToNPagedLookAsideList.c)
 *     IPSecIsSaSiteToSiteTunnelMode @ 0x1C0181EF4 (IPSecIsSaSiteToSiteTunnelMode.c)
 *     IPSecGetOutboundTrafficCharacteristicsFromLarvalSaV4 @ 0x1C0186740 (IPSecGetOutboundTrafficCharacteristicsFromLarvalSaV4.c)
 *     IPSecGetOutboundTrafficCharacteristicsFromLarvalSaV6 @ 0x1C01868A4 (IPSecGetOutboundTrafficCharacteristicsFromLarvalSaV6.c)
 *     IPSecDeRefSa @ 0x1C023C448 (IPSecDeRefSa.c)
 *     IPSecDeleteInboundSa @ 0x1C023C478 (IPSecDeleteInboundSa.c)
 *     IPsecCopyIPsecIdInternalToPublic @ 0x1C023E5D0 (IPsecCopyIPsecIdInternalToPublic.c)
 *     IPSecDerefOutstandingUpcall @ 0x1C024EE38 (IPSecDerefOutstandingUpcall.c)
 */

void __fastcall IPSecProcessAsyncUpcallNotifySaNegotiation(__int64 *a1)
{
  __int64 v2; // r14
  __int64 v3; // rcx
  volatile signed __int32 *v4; // rsi
  int v5; // eax
  __int64 v6; // rcx
  volatile signed __int32 *v7; // rcx
  struct _LOCK_STATE_EX v8; // [rsp+60h] [rbp-A0h] BYREF
  int v9; // [rsp+64h] [rbp-9Ch] BYREF
  volatile signed __int32 *v10; // [rsp+68h] [rbp-98h] BYREF
  __int64 v11; // [rsp+70h] [rbp-90h]
  __int64 *v12; // [rsp+78h] [rbp-88h] BYREF
  __int128 v13; // [rsp+80h] [rbp-80h]
  _OWORD v14[3]; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v15[10]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE Buf1[64]; // [rsp+110h] [rbp+10h] BYREF
  __int128 v17; // [rsp+150h] [rbp+50h]
  _BYTE v18[96]; // [rsp+160h] [rbp+60h] BYREF

  memset(v15, 0, sizeof(v15));
  v11 = 0LL;
  v9 = 0;
  *(_WORD *)&v8.OldIrql = 0;
  v8.Flags = 0;
  v2 = 0LL;
  memset(v14, 0, sizeof(v14));
  memset(Buf1, 0, sizeof(Buf1));
  v3 = *a1;
  v10 = (volatile signed __int32 *)v3;
  v12 = a1;
  v15[0] = *(_QWORD *)(v3 + 296);
  LODWORD(v15[1]) = *(_DWORD *)(v3 + 120);
  if ( *(_DWORD *)(v3 + 120) == 4 )
    IPSecGetOutboundTrafficCharacteristicsFromLarvalSaV4(v3, (__int64)v15);
  else
    IPSecGetOutboundTrafficCharacteristicsFromLarvalSaV6(v3, (__int64)v15);
  v4 = v10;
  HIDWORD(v13) = 0;
  *(_QWORD *)&v13 = *((_QWORD *)v10 + 38);
  DWORD2(v13) = *((_DWORD *)v10 + 54);
  v17 = v13;
  IPsecCopyIPsecIdInternalToPublic((__int64 *)v10 + 28, (__int64)v18, (__int64)v14, &v9);
  memcmp(Buf1, a1 + 2, 0x40uLL);
  IPSecIsSaSiteToSiteTunnelMode((__int64)v4);
  v5 = IPsecDriverInitiateAcquire(engineHandle, v15);
  if ( v5 )
  {
    v2 = WfpReportSysErrorAsNtStatus(v6, (int)"IPsecDriverInitiateAcquire", v5);
  }
  else
  {
    v7 = v10;
    *((_QWORD *)v10 + 36) = v11;
  }
  if ( v2 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_7ff1f870fd14345b54a2fc58f8d0fe16_Traceguids);
    }
    WfpAcquireFastWriteLock(&gIPsecHashtableLock, &v8);
    IPSecDeleteInboundSa((__int64 *)&v10);
    WfpReleaseFastWriteLock(&gIPsecHashtableLock, &v8);
  }
  IPSecDeRefSa((__int64)v7, &v10);
  WfpFreeToNPagedLookAsideList(&stru_1C0207240, (PVOID *)&v12);
  IPSecDerefOutstandingUpcall();
}
