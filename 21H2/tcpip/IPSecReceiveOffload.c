/*
 * XREFs of IPSecReceiveOffload @ 0x1C024F320
 * Callers:
 *     IPSecOffloadReceiveSetupIndication @ 0x1C02457E4 (IPSecOffloadReceiveSetupIndication.c)
 * Callees:
 *     IPSecCheckSaForOffloadProcessing @ 0x1C024E478 (IPSecCheckSaForOffloadProcessing.c)
 *     IPSecGetCryptoProcessedLength @ 0x1C024E84C (IPSecGetCryptoProcessedLength.c)
 *     IPSecGetOffloadedSaParamsInfo @ 0x1C024E8FC (IPSecGetOffloadedSaParamsInfo.c)
 *     IPsecUpdateActivityLevel @ 0x1C024FDB0 (IPsecUpdateActivityLevel.c)
 *     IPSecProcessNdisReceiveOffloadInfoV1 @ 0x1C0252CC0 (IPSecProcessNdisReceiveOffloadInfoV1.c)
 *     IPSecProcessNdisReceiveOffloadInfoV2 @ 0x1C0253400 (IPSecProcessNdisReceiveOffloadInfoV2.c)
 */

void __fastcall IPSecReceiveOffload(__int64 a1, __int64 a2, __int64 *a3, __int64 a4, __int64 a5)
{
  _QWORD v9[3]; // [rsp+20h] [rbp-18h] BYREF
  int v10; // [rsp+48h] [rbp+10h] BYREF

  IPsecUpdateActivityLevel(a2);
  _InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 880), IPSecGetCryptoProcessedLength(a1, a2, 0));
  IPSecCheckSaForOffloadProcessing(a2, a3);
  v9[0] = 0LL;
  v10 = 0;
  IPSecGetOffloadedSaParamsInfo(a2, v9, &v10);
  if ( v10 == 1 )
  {
    IPSecProcessNdisReceiveOffloadInfoV1(a1, a2, a4, a5);
  }
  else if ( v10 == 2 )
  {
    IPSecProcessNdisReceiveOffloadInfoV2(a1, a2, a4, a5);
  }
}
