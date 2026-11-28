/*
 * XREFs of IPSecIsOperationAesGcm @ 0x1C024D468
 * Callers:
 *     IPSecGetEspAlignMentSize @ 0x1C0245B34 (IPSecGetEspAlignMentSize.c)
 *     IPSecCompleteConf @ 0x1C024CC50 (IPSecCompleteConf.c)
 *     IPSecGenerateIV @ 0x1C024CD58 (IPSecGenerateIV.c)
 *     IPSecInitAuth @ 0x1C024CE50 (IPSecInitAuth.c)
 *     IPSecInitConf @ 0x1C024D004 (IPSecInitConf.c)
 *     IPSecProcessConf @ 0x1C024D508 (IPSecProcessConf.c)
 *     IPSecSetupCryptoInfoOnSAConfInfo @ 0x1C024D61C (IPSecSetupCryptoInfoOnSAConfInfo.c)
 *     IPsecValidateAuthInfo @ 0x1C0251980 (IPsecValidateAuthInfo.c)
 *     IPSecFillAuthInfoV2 @ 0x1C0253060 (IPSecFillAuthInfoV2.c)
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
