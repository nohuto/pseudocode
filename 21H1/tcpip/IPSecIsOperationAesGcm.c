/*
 * XREFs of IPSecIsOperationAesGcm @ 0x1C024C3B8
 * Callers:
 *     IPSecGetEspAlignMentSize @ 0x1C0244AD4 (IPSecGetEspAlignMentSize.c)
 *     IPSecCompleteConf @ 0x1C024BBA0 (IPSecCompleteConf.c)
 *     IPSecGenerateIV @ 0x1C024BCA8 (IPSecGenerateIV.c)
 *     IPSecInitAuth @ 0x1C024BDA0 (IPSecInitAuth.c)
 *     IPSecInitConf @ 0x1C024BF54 (IPSecInitConf.c)
 *     IPSecProcessConf @ 0x1C024C458 (IPSecProcessConf.c)
 *     IPSecSetupCryptoInfoOnSAConfInfo @ 0x1C024C56C (IPSecSetupCryptoInfoOnSAConfInfo.c)
 *     IPsecValidateAuthInfo @ 0x1C02508A4 (IPsecValidateAuthInfo.c)
 *     IPSecFillAuthInfoV2 @ 0x1C0251F90 (IPSecFillAuthInfoV2.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IPSecIsOperationAesGcm(__int64 a1, __int64 a2)
{
  unsigned __int8 v2; // al

  if ( a2 )
    v2 = *(_BYTE *)(a2 + 1) - 6;
  else
    v2 = *(_BYTE *)(a1 + 1) - 3;
  return v2 <= 2u;
}
